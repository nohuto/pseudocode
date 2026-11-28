/*
 * XREFs of ?NEXT_USER_PICTURE_ELEMENT@@YGPBU_USER_PICTURE_ELEMENT@@PBU1@@Z @ 0x69CAF188
 * Callers:
 *     ?_GetPicture@@YGJHPBGPBU_USER_PICTURE_ELEMENTS@@KPAPBEPAKPAPBG@Z @ 0x69CAF5F1 (-_GetPicture@@YGJHPBGPBU_USER_PICTURE_ELEMENTS@@KPAPBEPAKPAPBG@Z.c)
 *     _SHCreateUserPictureFromPictureBytes@24 @ 0x69CAFDDC (_SHCreateUserPictureFromPictureBytes@24.c)
 * Callees:
 *     ?AddUserPictureElementSize@@YGJIPAK@Z @ 0x69CAF164 (-AddUserPictureElementSize@@YGJIPAK@Z.c)
 */

const struct _USER_PICTURE_ELEMENT *__thiscall NEXT_USER_PICTURE_ELEMENT(int *this)
{
  int v2; // esi
  int v4; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  v4 = 0;
  if ( AddUserPictureElementSize(this[1], &v4) >= 0 )
    return (const struct _USER_PICTURE_ELEMENT *)(((unsigned int)this + v4 + 3) & 0xFFFFFFFC);
  return (const struct _USER_PICTURE_ELEMENT *)v2;
}
