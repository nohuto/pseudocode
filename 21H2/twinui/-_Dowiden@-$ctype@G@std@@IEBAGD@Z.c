/*
 * XREFs of ?_Dowiden@?$ctype@G@std@@IEBAGD@Z @ 0x18021AA2C
 * Callers:
 *     ?do_widen@?$ctype@G@std@@MEBAGD@Z @ 0x18021D820 (-do_widen@-$ctype@G@std@@MEBAGD@Z.c)
 *     ?do_widen@?$ctype@G@std@@MEBAPEBDPEBD0PEAG@Z @ 0x18021D830 (-do_widen@-$ctype@G@std@@MEBAPEBDPEBD0PEAG@Z.c)
 * Callees:
 *     _Mbrtowc @ 0x1800B9EEC (_Mbrtowc.c)
 */

__int64 __fastcall std::ctype<unsigned short>::_Dowiden(__int64 a1, char a2)
{
  wchar_t v3; // [rsp+40h] [rbp+8h] BYREF
  char v4; // [rsp+48h] [rbp+10h] BYREF
  mbstate_t v5; // [rsp+50h] [rbp+18h] BYREF

  v4 = a2;
  v5._Wchar = 0;
  if ( Mbrtowc(&v3, &v4, 1uLL, &v5, (const _Cvtvec *)(a1 + 48)) >= 0 )
    return v3;
  else
    return 0xFFFFLL;
}
