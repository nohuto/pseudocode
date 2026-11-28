/*
 * XREFs of ?_IsVolumeRootButNotSymLink@@YG_NPAUIShellItem2@@@Z @ 0x69C0A640
 * Callers:
 *     ?_TransformVolumeRootAndTargetForOperation@@YGJPAUIShellItem@@0PAPAUIUnknown@@PAPAU1@@Z @ 0x69C0B42E (-_TransformVolumeRootAndTargetForOperation@@YGJPAUIShellItem@@0PAPAUIUnknown@@PAPAU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall _IsVolumeRootButNotSymLink(void *this)
{
  char v2; // bl
  int v4; // [esp+Ch] [ebp-Ch] BYREF
  int v5; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, int *))(*(_DWORD *)this + 80))(
         *(_DWORD *)(*(_DWORD *)this + 80),
         this,
         &PKEY_Volume_IsRoot,
         &v5) >= 0 )
  {
    if ( v5 )
    {
      v2 = 1;
      if ( (*(int (__thiscall **)(_DWORD, void *, const struct IShellFolder2 *, int *))(*(_DWORD *)this + 72))(
             *(_DWORD *)(*(_DWORD *)this + 72),
             this,
             &PKEY_FileReparsePointTag,
             &v4) >= 0 )
        return v4 != -1610612724;
    }
  }
  return v2;
}
