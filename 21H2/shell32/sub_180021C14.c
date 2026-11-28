/*
 * XREFs of sub_180021C14 @ 0x180021C14
 * Callers:
 *     sub_180021B1C @ 0x180021B1C (sub_180021B1C.c)
 *     sub_1804338A0 @ 0x1804338A0 (sub_1804338A0.c)
 *     sub_180434100 @ 0x180434100 (sub_180434100.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_180021D20 @ 0x180021D20 (sub_180021D20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_180021C14(__int64 a1, int a2, __int64 a3, int a4)
{
  int *v4; // rax
  int v5; // edi
  unsigned int v7; // ebp
  int i; // ecx
  unsigned __int16 v12; // r8
  int v13; // edx
  void *v15; // [rsp+20h] [rbp-68h]
  HLOCAL hMem; // [rsp+30h] [rbp-58h] BYREF
  int v17[4]; // [rsp+38h] [rbp-50h] BYREF
  int v18; // [rsp+48h] [rbp-40h]
  int v19; // [rsp+4Ch] [rbp-3Ch]

  v4 = v17;
  v5 = 0;
  v18 = 2;
  v19 = 50258;
  *(__m128i *)v17 = _mm_load_si128((const __m128i *)&xmmword_180630D10);
  v7 = 0;
  for ( i = 0; ; i = *v4 )
  {
    if ( i == a2 )
    {
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), 10);
      if ( (int)sub_180013534(
                  hInstance,
                  (unsigned int)v17[2 * v7 + 1],
                  v12,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
                  v15,
                  (char *)&hMem) >= 0 )
      {
        sub_180021D20(a1, hMem);
        LocalFree(hMem);
      }
      goto LABEL_5;
    }
    ++v7;
    v4 += 2;
    if ( v7 >= 3 )
      break;
  }
  switch ( a2 )
  {
    case 3:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), 10);
      sub_180021D20(a1, a3);
      goto LABEL_5;
    case 4:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), -3);
LABEL_5:
      v13 = -1;
LABEL_6:
      LODWORD(v4) = DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 288), v13);
      break;
    case 5:
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 264), -3);
      v13 = -3;
      goto LABEL_6;
  }
  *(_DWORD *)(a1 + 304) = a4;
  LOBYTE(v5) = a2 != 0;
  *(_DWORD *)(a1 + 300) = v5;
  return (int)v4;
}
