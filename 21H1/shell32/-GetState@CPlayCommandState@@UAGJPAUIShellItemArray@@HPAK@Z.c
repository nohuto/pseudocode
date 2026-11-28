/*
 * XREFs of ?GetState@CPlayCommandState@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A99020
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z @ 0x69A9C03F (-_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z.c)
 *     ?_GetMediaTypeFlags@@YGJPAUIPropertyBag@@PAW4WALK_CB_FLAGS@@@Z @ 0x69A9D588 (-_GetMediaTypeFlags@@YGJPAUIPropertyBag@@PAW4WALK_CB_FLAGS@@@Z.c)
 */

int __stdcall CPlayCommandState::GetState(
        CPlayCommandState *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int result; // eax
  int v5; // ecx
  struct IPropertyBag *v6; // [esp+0h] [ebp-8h]
  enum WALK_CB_FLAGS *v7; // [esp+4h] [ebp-4h]
  int v8; // [esp+4h] [ebp-4h]

  result = _GetMediaTypeFlags(v6, v7);
  if ( result >= 0 )
    return _CanPlay(*((_DWORD *)this - 1), a2, v5, a4, v8 | 8);
  return result;
}
