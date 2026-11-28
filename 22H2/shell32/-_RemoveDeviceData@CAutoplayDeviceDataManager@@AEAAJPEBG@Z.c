/*
 * XREFs of ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x18045D2FC
 * Callers:
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x18045D220 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800B3C70 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x1800F9BF8 (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 *     WPP_SF_Sd @ 0x1801FAF90 (WPP_SF_Sd.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1802C0EC0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::_RemoveDeviceData(CAutoplayDeviceDataManager *this, LPCWSTR lpString2)
{
  int v4; // r14d
  _DWORD *v5; // rcx
  int v6; // ebp
  int v7; // edi
  WCHAR *Ptr; // r13

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)this + 2);
  v4 = CAutoplayDeviceDataManager::_EnsureDPA(this);
  if ( v4 >= 0 )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 9);
    v6 = v5 ? *v5 : 0;
    v7 = 0;
    if ( v6 > 0 )
    {
      while ( 1 )
      {
        Ptr = (WCHAR *)g_pfn_DPA_GetPtr(*((HDPA *)this + 9), v7);
        if ( !lstrcmpiW(Ptr + 6, lpString2) )
          break;
        if ( ++v7 >= v6 )
          goto LABEL_12;
      }
      CAutoplayDeviceData::Release((CAutoplayDeviceData *)Ptr);
      g_pfn_DPA_DeletePtr(*((HDPA *)this + 9), v7);
      v4 = 0;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_d5c129001d7e3d03ddfee87467b7878d_Traceguids,
          lpString2);
      }
    }
  }
LABEL_12:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v4;
}
