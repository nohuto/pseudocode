/*
 * XREFs of ?AppendSearchParsingNameEscaped@@YAJPEBGPEAVShStrW@@@Z @ 0x1805318BC
 * Callers:
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x180531EA0 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180530440 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall AppendSearchParsingNameEscaped(unsigned __int16 *a1, struct ShStrW *a2)
{
  int v4; // ecx
  int v5; // esi
  unsigned int v6; // edi
  unsigned __int16 v8; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  do
  {
    if ( !*a1 )
      break;
    v5 = 0;
    v6 = 0;
    do
    {
      if ( v6 >= 7 )
        break;
      if ( *a1 == *((_WORD *)&unk_1805FD230 + 8 * v6) )
      {
        v5 = 1;
        v4 = ShStrW::Append(a2, *((WCHAR **)&unk_1805FD230 + 2 * v6 + 1), 0xFFFFFFFF);
      }
      ++v6;
    }
    while ( !v5 );
    if ( !v5 )
    {
      v8 = *a1;
      v4 = ShStrW::Append(a2, &v8, 1u);
    }
    ++a1;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
