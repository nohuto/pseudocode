/*
 * XREFs of ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x18052B944
 * Callers:
 *     ?NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z @ 0x18052B988 (-NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z.c)
 *     ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x18052BF40 (-_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z.c)
 *     SHCreateUserPictureFromPictureBytes @ 0x18052CA48 (SHCreateUserPictureFromPictureBytes.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddUserPictureElementSize(int a1, unsigned int *a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // ecx
  unsigned int v4; // r8d
  unsigned int v5; // r10d
  __int64 result; // rax

  v2 = *a2;
  v3 = a1 + 8;
  v4 = -1;
  v5 = -1;
  if ( v3 >= 8 )
    v5 = v3;
  result = v3 < 8 ? 0x80070216 : 0;
  *a2 = v5;
  if ( v3 >= 8 )
  {
    if ( v5 + v2 >= v2 )
      v4 = v5 + v2;
    result = v5 + v2 < v2 ? 0x80070216 : 0;
    *a2 = v4;
  }
  return result;
}
