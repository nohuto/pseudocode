/*
 * XREFs of ?GetDefaultTopViewID@CFolderTypeDescription@@UAGJPAU_GUID@@@Z @ 0x69A59C10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDefaultTopView@CFolderTypeDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x69A59BB0 (-GetDefaultTopView@CFolderTypeDescription@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderTypeDescription::GetDefaultTopViewID(RTL_SRWLOCK *this, struct _GUID *a2)
{
  int DefaultTopView; // edi
  void *v4; // [esp+Ch] [ebp-8h] BYREF

  *a2 = GUID_NULL;
  DefaultTopView = CFolderTypeDescription::GetDefaultTopView(this, &_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v4);
  if ( DefaultTopView >= 0 )
  {
    DefaultTopView = (*(int (__thiscall **)(_DWORD, void *, struct _GUID *))(*(_DWORD *)v4 + 44))(
                       *(_DWORD *)(*(_DWORD *)v4 + 44),
                       v4,
                       a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return DefaultTopView;
}
