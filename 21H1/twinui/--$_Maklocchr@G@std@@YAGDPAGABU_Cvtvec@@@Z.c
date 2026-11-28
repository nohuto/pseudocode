/*
 * XREFs of ??$_Maklocchr@G@std@@YAGDPAGABU_Cvtvec@@@Z @ 0x1024EEFF
 * Callers:
 *     ?_Init@?$numpunct@G@std@@IAEXABV_Locinfo@2@_N@Z @ 0x10255727 (-_Init@-$numpunct@G@std@@IAEXABV_Locinfo@2@_N@Z.c)
 * Callees:
 *     __Mbrtowc @ 0x101274E1 (__Mbrtowc.c)
 */

wchar_t __cdecl std::_Maklocchr<unsigned short>(char a1, int a2, mbstate_t *a3)
{
  size_t v5; // [esp-Ch] [ebp-14h]
  int v6; // [esp+0h] [ebp-8h] BYREF
  wchar_t v7; // [esp+4h] [ebp-4h] BYREF

  v7 = 0;
  HIDWORD(v5) = &v6;
  LODWORD(v5) = 1;
  _Mbrtowc(&v7, &a1, v5, a3, 0);
  return v7;
}
