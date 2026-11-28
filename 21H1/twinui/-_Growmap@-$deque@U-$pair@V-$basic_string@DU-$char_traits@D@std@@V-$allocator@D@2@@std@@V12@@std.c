/*
 * XREFs of ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IAEXI@Z @ 0x100C8AE1
 * Callers:
 *     ?push_front@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAEXABU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x100C8303 (-push_front@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@s.c)
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QAEXABU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z @ 0x100C847D (-push_back@-$deque@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@st.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

char *__userpurge std::deque<std::pair<std::string,std::string>>::_Growmap@<eax>(int a1@<ecx>, int a2@<edi>, int a3)
{
  unsigned int v4; // ecx
  unsigned int v5; // edx
  unsigned int v6; // esi
  char *v7; // eax
  char *v8; // edi
  const void *v9; // edx
  unsigned int v10; // esi
  char *v11; // eax
  unsigned int v12; // esi
  char *v13; // edi
  char *result; // eax
  char *v15; // edi
  unsigned int v16; // ecx
  size_t v17; // [esp-14h] [ebp-2Ch]
  size_t v18; // [esp-8h] [ebp-20h]
  size_t v19; // [esp-8h] [ebp-20h]
  unsigned int v20; // [esp+8h] [ebp-10h]
  unsigned int v21; // [esp+Ch] [ebp-Ch]
  char *v22; // [esp+10h] [ebp-8h]
  int Size; // [esp+14h] [ebp-4h]

  v4 = *(_DWORD *)(a1 + 8);
  if ( v4 )
    v5 = v4;
  else
    v5 = 1;
  while ( 1 )
  {
    v20 = v5 - v4;
    if ( v5 >= 8 && v5 != v4 )
      break;
    if ( 89478485 - v5 < v5 )
      std::_Xlength_error("deque<T> too long");
    v5 *= 2;
  }
  v6 = *(_DWORD *)(a1 + 12);
  v21 = v6;
  if ( v5 > 0x3FFFFFFF || (v7 = (char *)operator new(4 * v5), (v22 = v7) == 0) )
    std::_Xbad_alloc();
  HIDWORD(v18) = a2;
  Size = 4 * v6;
  v8 = &v7[4 * v6];
  v9 = (const void *)(*(_DWORD *)(a1 + 4) + 4 * v6);
  v10 = (*(_DWORD *)(a1 + 4) + 4 * *(_DWORD *)(a1 + 8) - (_DWORD)v9) & 0xFFFFFFFC;
  LODWORD(v18) = v10;
  v11 = (char *)memmove(v8, v9, v18) + v10;
  v12 = v20;
  if ( v21 > v20 )
  {
    LODWORD(v19) = 4 * v20;
    memmove(v11, *(const void **)(a1 + 4), v19);
    LODWORD(v17) = 4 * ((int)(Size - 4 * v20) >> 2);
    v15 = (char *)memmove(v22, (const void *)(4 * v20 + *(_DWORD *)(a1 + 4)), v17) + v17;
    v12 = v20;
    v16 = v20;
    goto LABEL_20;
  }
  LODWORD(v19) = Size;
  v13 = (char *)memmove(v11, *(const void **)(a1 + 4), v19) + Size;
  if ( v20 != v21 )
    memset(v13, 0, 4 * (v20 - v21));
  if ( v21 )
  {
    v15 = v22;
    v16 = v21;
LABEL_20:
    memset(v15, 0, 4 * v16);
  }
  if ( *(_DWORD *)(a1 + 4) )
    operator delete(*(void **)(a1 + 4));
  *(_DWORD *)(a1 + 8) += v12;
  result = v22;
  *(_DWORD *)(a1 + 4) = v22;
  return result;
}
