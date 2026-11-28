/*
 * XREFs of _GetTargetFromMergedFolder@12 @ 0x69A650C8
 * Callers:
 *     _CDBurn_GetStagingPathOrNormalPath@8 @ 0x6995E8E4 (_CDBurn_GetStagingPathOrNormalPath@8.c)
 *     _GetTargetFromMergedFolderIDList@12 @ 0x69A651A1 (_GetTargetFromMergedFolderIDList@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IUnknown_GetFolderTargetIDList@8 @ 0x69A65532 (_IUnknown_GetFolderTargetIDList@8.c)
 */

int __thiscall GetTargetFromMergedFolder(void *this, LPITEMIDLIST *a2)
{
  int FolderTargetIDList; // ebx
  int v3; // edi
  const struct _GUID *v5; // [esp+14h] [ebp-38h]
  const struct _GUID *v6; // [esp+18h] [ebp-34h]
  int StackCookie; // [esp+20h] [ebp-2Ch]
  void *StackCookie_4; // [esp+24h] [ebp-28h]
  void *v9; // [esp+30h] [ebp-1Ch] BYREF
  unsigned int v10; // [esp+34h] [ebp-18h] BYREF
  _BYTE v11[16]; // [esp+38h] [ebp-14h] BYREF

  *a2 = 0;
  FolderTargetIDList = -2147467259;
  v3 = 0;
  StackCookie_4 = this;
  StackCookie = 1;
  do
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)this + 64))(
           *(_DWORD *)(*(_DWORD *)this + 64),
           this,
           v3,
           &v10) < 0 )
      break;
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, _BYTE *, void **))(*(_DWORD *)StackCookie_4 + 60))(
           *(_DWORD *)(*(_DWORD *)StackCookie_4 + 60),
           StackCookie_4,
           v10,
           v11,
           &v9) >= 0 )
    {
      if ( IsEqualGUID(v5, v6) )
      {
        StackCookie = 0;
        FolderTargetIDList = IUnknown_GetFolderTargetIDList(v9, a2);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    this = StackCookie_4;
    ++v3;
  }
  while ( StackCookie );
  return FolderTargetIDList;
}
