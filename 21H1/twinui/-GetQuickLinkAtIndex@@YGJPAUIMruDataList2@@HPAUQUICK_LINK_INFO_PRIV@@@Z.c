/*
 * XREFs of ?GetQuickLinkAtIndex@@YGJPAUIMruDataList2@@HPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x103DDD52
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z @ 0x1036C747 (-QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQuickLinkInfo@@@Z @ 0x1036CDBB (-UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?DeserializeQuickLink@@YGJPAXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x103DDC25 (-DeserializeQuickLink@@YGJPAXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

HRESULT __userpurge GetQuickLinkAtIndex@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IMruDataList2 *a3,
        int a4,
        struct QUICK_LINK_INFO_PRIV *a5)
{
  HRESULT v7; // edi
  HGLOBAL v8; // eax
  void *v9; // esi
  size_t v11; // [esp-4h] [ebp-18h]
  SIZE_T v12; // [esp-4h] [ebp-18h]
  SIZE_T dwBytes; // [esp+10h] [ebp-4h] BYREF

  LODWORD(v11) = 48;
  memset(a3, 0, v11);
  if ( (*(int (__thiscall **)(_DWORD, int, int, _DWORD, SIZE_T *))(*(_DWORD *)a2 + 32))(
         *(_DWORD *)(*(_DWORD *)a2 + 32),
         a2,
         a1,
         0,
         &dwBytes) < 0 )
    return 1;
  LODWORD(v12) = dwBytes;
  v8 = GlobalAlloc(0x40u, v12);
  v9 = v8;
  if ( v8 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, int, int, HGLOBAL, _DWORD))(*(_DWORD *)a2 + 28))(
           *(_DWORD *)(*(_DWORD *)a2 + 28),
           a2,
           a1,
           v8,
           dwBytes);
    if ( v7 >= 0 )
      v7 = DeserializeQuickLink(v9, (int)a3);
  }
  else
  {
    v7 = -2147024882;
  }
  GlobalFree(v9);
  return v7;
}
