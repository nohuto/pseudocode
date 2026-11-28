/*
 * XREFs of ?AddUserPictureElementSize@@YGJIPAK@Z @ 0x69CAF164
 * Callers:
 *     ?NEXT_USER_PICTURE_ELEMENT@@YGPBU_USER_PICTURE_ELEMENT@@PBU1@@Z @ 0x69CAF188 (-NEXT_USER_PICTURE_ELEMENT@@YGPBU_USER_PICTURE_ELEMENT@@PBU1@@Z.c)
 *     ?_GetPicture@@YGJHPBGPBU_USER_PICTURE_ELEMENTS@@KPAPBEPAKPAPBG@Z @ 0x69CAF5F1 (-_GetPicture@@YGJHPBGPBU_USER_PICTURE_ELEMENTS@@KPAPBEPAKPAPBG@Z.c)
 *     _SHCreateUserPictureFromPictureBytes@24 @ 0x69CAFDDC (_SHCreateUserPictureFromPictureBytes@24.c)
 * Callees:
 *     ?ULongAdd@@YGJKKPAK@Z @ 0x69A8645E (-ULongAdd@@YGJKKPAK@Z.c)
 */

int __fastcall AddUserPictureElementSize(int a1, int *a2)
{
  unsigned int v3; // edi
  int result; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  unsigned int v6; // [esp+0h] [ebp-8h]
  unsigned int *v7; // [esp+4h] [ebp-4h]
  unsigned int *v8; // [esp+4h] [ebp-4h]

  v3 = *a2;
  result = ULongAdd(a1, 8u, a2, v5, v7);
  if ( result >= 0 )
    return ULongAdd(*a2, v3, a2, v6, v8);
  return result;
}
