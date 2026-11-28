/*
 * XREFs of ?SpecialCharacter@CFilterControl@@UAGJPBUtagMSG@@H@Z @ 0x69A53770
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CFilterControl::SpecialCharacter(CFilterControl *this, const struct tagMSG *a2, int a3)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 8))(
         ***((_DWORD ***)this + 8),
         *((_DWORD *)this + 8),
         &_GUID_df4ec95d_d7da_48f4_b076_ec216c0a9f0c,
         &v5) >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, const struct tagMSG *, int))(*(_DWORD *)v5 + 68))(
           *(_DWORD *)(*(_DWORD *)v5 + 68),
           v5,
           a2,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
