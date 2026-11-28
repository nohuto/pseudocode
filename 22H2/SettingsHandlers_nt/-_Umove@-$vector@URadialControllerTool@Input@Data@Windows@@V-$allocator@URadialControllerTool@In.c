/*
 * XREFs of ?_Umove@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAPEAURadialControllerTool@Input@Data@Windows@@PEAU3456@00@Z @ 0x18019A0E0
 * Callers:
 *     ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x1801994F8 (--$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerT.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Umove(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        char *a4)
{
  _QWORD *v5; // r9
  char *v6; // r10

  if ( a2 != a3 )
  {
    v5 = a2 + 14;
    v6 = (char *)(a4 - (char *)a2);
    do
    {
      *(_DWORD *)a4 = *((_DWORD *)v5 - 28);
      a4 += 144;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 88) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 80) = 0LL;
      *(_OWORD *)((char *)v5 + (_QWORD)v6 - 104) = *(_OWORD *)(v5 - 13);
      *(_OWORD *)((char *)v5 + (_QWORD)v6 - 88) = *(_OWORD *)(v5 - 11);
      *(v5 - 11) = 0LL;
      *(v5 - 10) = 7LL;
      *((_WORD *)v5 - 52) = 0;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 56) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 48) = 0LL;
      *(_OWORD *)((char *)v5 + (_QWORD)v6 - 72) = *(_OWORD *)(v5 - 9);
      *(_OWORD *)((char *)v5 + (_QWORD)v6 - 56) = *(_OWORD *)(v5 - 7);
      *(v5 - 7) = 0LL;
      *(v5 - 6) = 7LL;
      *((_WORD *)v5 - 36) = 0;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 40) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 32) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 24) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 40) = *(v5 - 5);
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 32) = *(v5 - 4);
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 24) = *(v5 - 3);
      *(v5 - 5) = 0LL;
      *(v5 - 4) = 0LL;
      *(v5 - 3) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 16) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 8) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 16) = *(v5 - 2);
      *(_QWORD *)((char *)v5 + (_QWORD)v6 - 8) = *(v5 - 1);
      *(_QWORD *)((char *)v5 + (_QWORD)v6) = *v5;
      *(v5 - 2) = 0LL;
      *(v5 - 1) = 0LL;
      *v5 = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 + 8) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 + 16) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 + 24) = 0LL;
      *(_QWORD *)((char *)v5 + (_QWORD)v6 + 8) = v5[1];
      *(_QWORD *)((char *)v5 + (_QWORD)v6 + 16) = v5[2];
      *(_QWORD *)((char *)v5 + (_QWORD)v6 + 24) = v5[3];
      v5[1] = 0LL;
      v5[2] = 0LL;
      v5[3] = 0LL;
      v5 += 18;
    }
    while ( v5 - 14 != a3 );
  }
  return a4;
}
