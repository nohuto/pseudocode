/*
 * XREFs of ?GetStateFromPropertyDescription@@YGJPAUIPropertyDescription@@PAK@Z @ 0x69B49E4C
 * Callers:
 *     ?GetStateFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@IPAK@Z @ 0x69B49EB1 (-GetStateFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@IPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetStateFromViewFlags@@YGXW4PROPDESC_VIEW_FLAGS@@PAK@Z @ 0x69B49F1A (-GetStateFromViewFlags@@YGXW4PROPDESC_VIEW_FLAGS@@PAK@Z.c)
 */

int __fastcall GetStateFromPropertyDescription(int a1, _DWORD *a2)
{
  int v4; // esi
  enum PROPDESC_VIEW_FLAGS v6; // [esp+0h] [ebp-18h]
  unsigned int *v7; // [esp+4h] [ebp-14h]
  int v8; // [esp+Ch] [ebp-Ch]
  unsigned int v9; // [esp+10h] [ebp-8h] BYREF

  (*(void (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 48))(*(_DWORD *)(*(_DWORD *)a1 + 48), a1, a2);
  v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 36))(
         *(_DWORD *)(*(_DWORD *)a1 + 36),
         a1,
         &v9);
  if ( v4 >= 0 )
  {
    GetStateFromViewFlags(v6, v7);
    *a2 |= v8;
  }
  return v4;
}
