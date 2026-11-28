/*
 * XREFs of sub_18007BA50 @ 0x18007BA50
 * Callers:
 *     SHChangeNotifyRegisterThread @ 0x18007B780 (SHChangeNotifyRegisterThread.c)
 *     SHChangeNotifyDeregister @ 0x18007B900 (SHChangeNotifyDeregister.c)
 *     sub_18007B990 @ 0x18007B990 (sub_18007B990.c)
 *     sub_18007BC28 @ 0x18007BC28 (sub_18007BC28.c)
 *     SHELL32_761 @ 0x1802A3B70 (SHELL32_761.c)
 * Callees:
 *     sub_18007BD38 @ 0x18007BD38 (sub_18007BD38.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007BA50(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  HWND v4; // rcx
  __int64 v5; // rcx
  DWORD *v6; // rax
  void *v7; // rcx

  v2 = _InterlockedDecrement(lpMem);
  if ( !v2 && lpMem )
  {
    v4 = (HWND)*((_QWORD *)lpMem + 4);
    if ( v4 )
    {
      DestroyWindow(v4);
      *((_QWORD *)lpMem + 4) = 0LL;
    }
    sub_18007BD38(lpMem);
    v6 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v5);
    TlsSetValue(*v6, 0LL);
    v7 = (void *)*((_QWORD *)lpMem + 1);
    if ( v7 )
    {
      sub_1800C5110(v7);
      *((_QWORD *)lpMem + 1) = 0LL;
    }
    sub_18011498C((LPVOID)lpMem);
  }
  return v2;
}
