/*
 * XREFs of _IsValidSaveLocationUsingFlags@8 @ 0x69CA5330
 * Callers:
 *     ?_IsValidSaveLocation@@YGHPAUILibraryDescription@@PAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x69CA475C (-_IsValidSaveLocation@@YGHPAUILibraryDescription@@PAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 *     ?_CheckLocation@CCheckSaveLocationTask@@IAEJXZ @ 0x69CA7691 (-_CheckLocation@CCheckSaveLocationTask@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CanEnumerateItem@4 @ 0x69CA47F9 (_CanEnumerateItem@4.c)
 *     _CanWriteToFolderItem@4 @ 0x69CA48D4 (_CanWriteToFolderItem@4.c)
 */

int __fastcall IsValidSaveLocationUsingFlags(void *a1, int a2)
{
  int v3; // edi
  void *v6; // [esp+10h] [ebp-Ch] BYREF
  int v7; // [esp+14h] [ebp-8h] BYREF

  v3 = -2144927230;
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         0,
         &BHID_SFObject,
         &_GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
         &v6) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  else if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)a1 + 24))(
              *(_DWORD *)(*(_DWORD *)a1 + 24),
              a1,
              537133064,
              &v7) >= 0
         && (v7 & 0x20000008) == 0x20000008 )
  {
    v3 = -2144927229;
    if ( (v7 & 0x40000) == 0 )
    {
      v3 = -2144927228;
      if ( CanEnumerateItem(a1) )
      {
        v3 = 0;
        if ( a2 == 2 && !CanWriteToFolderItem(a1) )
          return -2144927229;
      }
    }
  }
  return v3;
}
