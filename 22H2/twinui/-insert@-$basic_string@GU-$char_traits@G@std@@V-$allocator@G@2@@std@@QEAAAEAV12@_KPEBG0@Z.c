/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18035BEAC
 * Callers:
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x18035A8E0 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x1800648C8 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x1800649AC (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B93E8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x1800BA4DF (memcpy_0.c)
 *     memmove_0 @ 0x1800BA4EB (memmove_0.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18035BD58 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 */

char *__fastcall std::wstring::insert(char *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v6; // rdx
  char *v7; // rax
  __int64 v9; // rcx
  __int64 v10; // rbp
  unsigned __int64 v11; // rax
  char *v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  char *v15; // rcx
  bool v16; // cf
  char *v17; // rax

  if ( std::wstring::_Inside(a1, (unsigned __int64)L"first-run-pen-experience") )
  {
    if ( *((_QWORD *)a1 + 3) < 8uLL )
      v7 = a1;
    else
      v7 = *(char **)a1;
    return (char *)std::wstring::insert(a1, v6, a1, ((char *)L"first-run-pen-experience" - v7) >> 1, a4);
  }
  else
  {
    v9 = *((_QWORD *)a1 + 2);
    if ( ~v9 <= a4 )
      std::_Xlength_error("string too long");
    if ( a4 )
    {
      v10 = v9 + a4;
      if ( std::wstring::_Grow(a1, v9 + a4, 0) )
      {
        v11 = *((_QWORD *)a1 + 3);
        if ( v11 < 8 )
          v12 = a1;
        else
          v12 = *(char **)a1;
        if ( v11 < 8 )
          v13 = a1;
        else
          v13 = *(_QWORD **)a1;
        v14 = *((_QWORD *)a1 + 2);
        if ( v14 )
        {
          memmove_0((char *)v13 + 2 * a4, v12, 2 * v14);
          v11 = *((_QWORD *)a1 + 3);
        }
        if ( v11 < 8 )
          v15 = a1;
        else
          v15 = *(char **)a1;
        memcpy_0(v15, L"first-run-pen-experience", 2 * a4);
        v16 = *((_QWORD *)a1 + 3) < 8uLL;
        *((_QWORD *)a1 + 2) = v10;
        if ( v16 )
          v17 = a1;
        else
          v17 = *(char **)a1;
        *(_WORD *)&v17[2 * v10] = 0;
      }
    }
    return a1;
  }
}
