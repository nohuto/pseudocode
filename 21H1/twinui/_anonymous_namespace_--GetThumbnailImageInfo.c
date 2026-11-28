/*
 * XREFs of _anonymous_namespace_::GetThumbnailImageInfo @ 0x102E1D18
 * Callers:
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x102E0F4C (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetWICBitmapFromThumbnailBuffer @ 0x102E1D9A (_anonymous_namespace_--GetWICBitmapFromThumbnailBuffer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall anonymous_namespace_::GetThumbnailImageInfo(int *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // esi
  int v5; // edx
  int v7; // eax
  int v8; // ecx
  int v9; // esi
  unsigned int v10; // [esp+0h] [ebp-14h]
  const char *v11; // [esp+4h] [ebp-10h]
  int v12; // [esp+8h] [ebp-Ch]
  int v13; // [esp+10h] [ebp-4h]
  int retaddr; // [esp+18h] [ebp+4h]

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  v4 = a1[1];
  if ( !v4 )
  {
    v5 = 1284;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (void *)0x8000FFFF,
      v10,
      v11,
      v12);
    return -2147418113;
  }
  v7 = *a1;
  if ( (unsigned int)*a1 <= 0xC )
  {
    v5 = 1289;
    goto LABEL_3;
  }
  v13 = *(_DWORD *)(v4 + 4);
  v8 = *(_DWORD *)(v4 + 8);
  v9 = v4 + 12;
  if ( v7 - 12 != 4 * v13 * v8 )
  {
    v5 = 1309;
    goto LABEL_3;
  }
  *a2 = v9;
  *a3 = v13;
  *a4 = v8;
  return 0;
}
