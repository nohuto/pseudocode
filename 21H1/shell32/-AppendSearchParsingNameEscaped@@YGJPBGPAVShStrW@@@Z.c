/*
 * XREFs of ?AppendSearchParsingNameEscaped@@YGJPBGPAVShStrW@@@Z @ 0x69CB3F30
 * Callers:
 *     ?WWMenuCommand@@YGJPBGKPAUHWND__@@@Z @ 0x69CB4405 (-WWMenuCommand@@YGJPBGKPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Append@ShStrW@@QAEJPBGK@Z @ 0x69CB2E2F (-Append@ShStrW@@QAEJPBGK@Z.c)
 */

int __fastcall AppendSearchParsingNameEscaped(unsigned __int16 *a1, ShStrW *a2)
{
  int v3; // ecx
  int v4; // ebx
  unsigned int v5; // esi
  int v6; // eax
  ShStrW *v8; // [esp+Ch] [ebp-Ch]
  unsigned __int16 v9; // [esp+10h] [ebp-8h] BYREF

  v8 = a2;
  v3 = 0;
  do
  {
    if ( !*a1 )
      break;
    v4 = 0;
    v5 = 0;
    do
    {
      if ( v5 >= 28 )
        break;
      if ( *a1 == word_6982ACD8[v5] )
      {
        v4 = 1;
        v6 = ShStrW::Append(a2, (&off_6982ACDC)[v5 / 2], 0xFFFFFFFF);
        a2 = v8;
        v3 = v6;
      }
      v5 += 4;
    }
    while ( !v4 );
    if ( !v4 )
    {
      v9 = *a1;
      v3 = ShStrW::Append(a2, &v9, 1u);
    }
    a2 = v8;
    ++a1;
  }
  while ( v3 >= 0 );
  return v3;
}
