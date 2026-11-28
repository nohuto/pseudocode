/*
 * XREFs of ?IsSortAscending@@YGHPAUIResultShape@@@Z @ 0x69A419DF
 * Callers:
 *     ?IResultShape_GetGroupBy@@YGXPAUIResultShape@@PAU_tagpropertykey@@PAH@Z @ 0x69A40B8C (-IResultShape_GetGroupBy@@YGXPAUIResultShape@@PAU_tagpropertykey@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsSortAscending(void *this)
{
  BOOL v1; // edi
  void *v3; // [esp+8h] [ebp-20h] BYREF
  _BYTE v4[20]; // [esp+Ch] [ebp-1Ch] BYREF
  int v5; // [esp+20h] [ebp-8h]

  v1 = 1;
  if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)this + 40))(
         *(_DWORD *)(*(_DWORD *)this + 40),
         this,
         &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
         &v3) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, _BYTE *))(*(_DWORD *)v3 + 16))(
           *(_DWORD *)(*(_DWORD *)v3 + 16),
           v3,
           0,
           v4) >= 0 )
      v1 = v5 == 1;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v1;
}
