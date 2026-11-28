/*
 * XREFs of ?DDE_HandleConnectConfirm@@YGPAUHDDEDATA__@@PAUHCONV__@@@Z @ 0x69C6E5B2
 * Callers:
 *     ?DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z @ 0x6996B690 (-DDECallback@@YGPAUHDDEDATA__@@IIPAUHCONV__@@PAUHSZ__@@1PAU1@KK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DDEConv_Release@@YGJPAU_DDECONV@@@Z @ 0x69C6DF64 (-DDEConv_Release@@YGJPAU_DDECONV@@@Z.c)
 *     ?GetDDEAppFlagsFromWindow@@YGKPAUHWND__@@@Z @ 0x69C6F347 (-GetDDEAppFlagsFromWindow@@YGKPAUHWND__@@@Z.c)
 *     ?_SupportLFNGroups@@YGHXZ @ 0x69C70CA6 (-_SupportLFNGroups@@YGHXZ.c)
 */

int __thiscall DDE_HandleConnectConfirm(HCONV this)
{
  unsigned int DDEAppFlagsFromWindow; // ebx
  HLOCAL v3; // eax
  unsigned int *v4; // esi
  SIZE_T v6; // [esp-4h] [ebp-7Ch]
  HWND v7; // [esp+0h] [ebp-78h]
  tagCONVINFO pConvInfo; // [esp+10h] [ebp-68h] BYREF

  *(_DWORD *)&pConvInfo.ConvCtxt.qos.ContextTrackingMode = 0;
  pConvInfo.cb = 96;
  DdeQueryConvInfo(this, 0xFFFFFFFF, &pConvInfo);
  DDEAppFlagsFromWindow = GetDDEAppFlagsFromWindow(v7);
  if ( (DDEAppFlagsFromWindow & 8) != 0 )
  {
    DdeDisconnect(this);
    return 0;
  }
  LODWORD(v6) = 1068;
  v3 = LocalAlloc(0x40u, v6);
  v4 = (unsigned int *)v3;
  if ( !v3 )
    return 0;
  *((_DWORD *)v3 + 2) = 1;
  if ( CoCreateInstance(&CLSID_ShellLink, 0, 1u, &_GUID_000214f9_0000_0000_c000_000000000046, (LPVOID *)v3 + 5) < 0 )
  {
    DDEConv_Release(v4);
    return 0;
  }
  v4[3] = (unsigned int)this;
  AcquireSRWLockExclusive(&g_srwConversationLock);
  v4[1] = (unsigned int)g_pddecHead;
  g_pddecHead = (struct _DDECONV *)v4;
  ReleaseSRWLockExclusive(&g_srwConversationLock);
  g_LFNGroups = _SupportLFNGroups();
  g_hwndDde = this;
  if ( !this )
    g_hwndDde = (HCONV)-1;
  *v4 = DDEAppFlagsFromWindow;
  return 0x8000;
}
