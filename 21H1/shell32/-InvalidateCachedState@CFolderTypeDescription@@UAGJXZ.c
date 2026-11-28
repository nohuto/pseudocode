/*
 * XREFs of ?InvalidateCachedState@CFolderTypeDescription@@UAGJXZ @ 0x69A5A9C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFolderTypeDescription@12 @ 0x698B5540 (_SHGetFolderTypeDescription@12.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Reset@CFolderTypeDescription@@AAEXXZ @ 0x69A5B421 (-_Reset@CFolderTypeDescription@@AAEXXZ.c)
 */

int __stdcall CFolderTypeDescription::InvalidateCachedState(CFolderTypeDescription *this)
{
  const struct _GUID *v2; // [esp+0h] [ebp-10h]
  const struct _GUID *v3; // [esp+4h] [ebp-Ch]
  void *v4; // [esp+8h] [ebp-8h] BYREF

  if ( !IsEqualGUID(v2, v3)
    && SHGetFolderTypeDescription(
         (CFolderTypeDescription *)((char *)this + 28),
         (int)&_GUID_cd17328b_e4ef_4215_a92d_62a914658f82,
         (int)&v4) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 12))(*(_DWORD *)(*(_DWORD *)v4 + 12), v4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  CFolderTypeDescription::_Reset((CFolderTypeDescription *)((char *)this - 4));
  return 0;
}
