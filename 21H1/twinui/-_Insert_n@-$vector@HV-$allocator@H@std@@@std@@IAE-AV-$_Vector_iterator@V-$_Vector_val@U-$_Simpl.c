/*
 * XREFs of ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@IABH@Z @ 0x1029E437
 * Callers:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@CAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x10293FFC (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAAV-$CompactBinaryReader@V.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@FAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x10294094 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAAV-$CompactBinaryReader@V.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YGXAAV?$vector@HV?$allocator@H@std@@@std@@ABV?$value@HAAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1029411B (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAAV-$CompactBinaryReader@V.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?_Grow_to@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IBEII@Z @ 0x101DDDD9 (-_Grow_to@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QAUHMO.c)
 *     ?_Xlen@?$vector@EV?$allocator@E@std@@@std@@IBEXXZ @ 0x101DE0BA (-_Xlen@-$vector@EV-$allocator@E@std@@@std@@IBEXXZ.c)
 */

_DWORD *__thiscall std::vector<int>::_Insert_n(_DWORD *this, _DWORD *a2, char *Src, unsigned int a4, int *a5)
{
  _DWORD *v5; // ebx
  char *v6; // esi
  unsigned int v7; // edi
  _BYTE *v8; // ecx
  int v9; // ecx
  unsigned int v10; // eax
  char *v11; // ecx
  int *v12; // edx
  _BYTE *v13; // edx
  unsigned int v14; // edi
  unsigned int v15; // edx
  int v16; // eax
  int *v17; // edx
  int *v18; // ecx
  unsigned int v19; // edi
  int v20; // esi
  unsigned int v21; // edx
  char *v22; // esi
  int *v23; // ecx
  _DWORD *result; // eax
  size_t v25; // [esp-10h] [ebp-34h]
  size_t v26; // [esp-10h] [ebp-34h]
  size_t v27; // [esp-4h] [ebp-28h]
  int v28; // [esp+Ch] [ebp-18h]
  int v29; // [esp+10h] [ebp-14h]
  unsigned int v30; // [esp+10h] [ebp-14h]
  int v32; // [esp+14h] [ebp-10h]
  char *v33; // [esp+1Ch] [ebp-8h]
  int v34; // [esp+1Ch] [ebp-8h]
  int v35; // [esp+20h] [ebp-4h]

  v5 = this;
  v6 = Src;
  v7 = a4;
  v28 = (int)&Src[-*this] >> 2;
  if ( a4 )
  {
    v8 = (_BYTE *)this[1];
    v29 = v5[1];
    if ( (v5[2] - (int)v8) >> 2 >= a4 )
    {
      v15 = (v8 - Src) >> 2;
      v34 = *a5;
      v16 = 4 * a4;
      v35 = a4;
      if ( v15 >= a4 )
      {
        LODWORD(v27) = 4 * a4;
        v22 = &v8[-v16];
        v5[1] = (char *)memmove(v8, &v8[-v16], v27) + 4 * a4;
        LODWORD(v26) = 4 * ((v22 - Src) >> 2);
        memmove((void *)(v29 - v26), Src, v26);
        v23 = (int *)Src;
        if ( Src != &Src[4 * a4] )
        {
          do
            *v23++ = v34;
          while ( v23 != (int *)&Src[4 * a4] );
          v5 = this;
        }
      }
      else
      {
        LODWORD(v27) = 4 * v15;
        memmove(&Src[v35 * 4], Src, v27);
        v17 = (int *)v5[1];
        v18 = (int *)Src;
        v19 = a4 - (((char *)v17 - Src) >> 2);
        if ( v19 )
        {
          memset32(v17, v34, v19);
          v17 = (int *)v5[1];
          v18 = (int *)Src;
        }
        v20 = 0;
        v5[1] = &v17[v35];
        v21 = v17 >= v18 ? (unsigned int)((char *)v17 - (char *)v18 + 3) >> 2 : 0;
        if ( v21 )
        {
          do
          {
            ++v20;
            *v18++ = v34;
          }
          while ( v20 != v21 );
        }
      }
    }
    else
    {
      v9 = (int)&v8[-*v5] >> 2;
      if ( 0x3FFFFFFF - v9 < a4 )
        std::vector<unsigned char>::_Xlen();
      v10 = std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Grow_to(
              v5,
              v9 + a4);
      v11 = 0;
      v30 = v10;
      v33 = 0;
      if ( v10 )
      {
        if ( v10 > 0x3FFFFFFF || (v11 = (char *)operator new(4 * v10), (v33 = v11) == 0) )
          std::_Xbad_alloc();
        v6 = Src;
      }
      v32 = (int)&v6[-*v5] >> 2;
      v12 = (int *)&v11[4 * v32];
      do
      {
        *v12++ = *a5;
        --v7;
      }
      while ( v7 );
      v13 = (_BYTE *)*v5;
      LODWORD(v27) = (Src - v13) & 0xFFFFFFFC;
      memmove(v11, v13, v27);
      LODWORD(v25) = (v5[1] - (_DWORD)Src) & 0xFFFFFFFC;
      memmove(&v33[4 * a4 + 4 * v32], Src, v25);
      v14 = ((v5[1] - *v5) >> 2) + a4;
      if ( *v5 )
        operator delete((void *)*v5);
      *v5 = v33;
      v5[2] = &v33[4 * v30];
      v5[1] = &v33[4 * v14];
    }
  }
  result = a2;
  *a2 = *v5 + 4 * v28;
  return result;
}
