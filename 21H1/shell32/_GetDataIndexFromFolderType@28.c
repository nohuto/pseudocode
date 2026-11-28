/*
 * XREFs of _GetDataIndexFromFolderType@28 @ 0x69AA0830
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall GetDataIndexFromFolderType(int a1, int a2, int a3, int a4, int a5, int a6, int *a7)
{
  int v7; // ebx
  int v8; // esi
  int v9; // edi
  const struct _GUID *v11; // [esp+0h] [ebp-34h]
  const struct _GUID *v12; // [esp+0h] [ebp-34h]
  const struct _GUID *v13; // [esp+4h] [ebp-30h]
  const struct _GUID *v14; // [esp+4h] [ebp-30h]

  v7 = -1;
  v8 = 0;
  v9 = -2147024809;
  if ( a2 > 0 )
  {
    do
    {
      if ( IsEqualGUID(v11, v13) )
      {
        v9 = 0;
        *a7 = v8;
        return v9;
      }
      if ( IsEqualGUID(v12, v14) )
        v7 = v8;
      ++v8;
      a1 += 12;
    }
    while ( v8 < a2 );
    if ( v7 != -1 )
    {
      v9 = 1;
      *a7 = v7;
    }
  }
  return v9;
}
