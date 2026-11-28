/*
 * XREFs of ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x18003A734
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003B660 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003C200 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180252590 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802527C0 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x1800364D0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180039330 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

_OWORD *__fastcall JsonEventReaderBase::AddContainer(__int64 a1, _OWORD *a2, __int128 *a3, char **a4, unsigned int a5)
{
  __int64 v8; // rbx
  char *v9; // r14
  unsigned int v10; // edx
  __int64 v11; // r13
  size_t v12; // r8
  __int64 v13; // rbp
  unsigned int v14; // edi
  char *v15; // r15
  char *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  char *v19; // rdx
  _OWORD *result; // rax
  char *v21; // rdx
  int v22; // eax
  __int128 v23; // [rsp+30h] [rbp-48h]
  unsigned int v24; // [rsp+80h] [rbp+8h]

  if ( *(_DWORD *)(a1 + 36) )
  {
    v23 = *a3;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 40);
    if ( *(_QWORD *)a3 != v8 )
      __int2c();
    JsonBuilder::EnsureRootExists(*(JsonBuilder **)(a1 + 40));
    v9 = *(char **)v8;
    if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * *((unsigned int *)a3 + 2) + 7) < 0xFEu )
      __int2c();
    if ( (unsigned __int64)a4[1] > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v11 = *(unsigned int *)(v8 + 8);
    v24 = *((_DWORD *)a4 + 2);
    v10 = v24;
    v12 = 2LL * v24;
    v13 = (unsigned int)v11 + (unsigned int)((v12 + 15) >> 2);
    v14 = v13 + ((unsigned __int8)(a5 >= 0xFE ? 8 : 0) >> 2);
    if ( v14 <= (unsigned int)v11 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v8 + 12) < v14 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v8, v14);
      v10 = v24;
      v12 = 2LL * v24;
    }
    *(_DWORD *)(v8 + 8) = v14;
    v15 = *(char **)v8;
    *(_DWORD *)&v15[4 * v11 + 4] &= 0xFF000000;
    *(_DWORD *)&v15[4 * v11 + 4] |= v10 & 0xFFFFFF;
    *(_DWORD *)&v15[4 * v11] = 0;
    v15[4 * v11 + 7] = a5;
    v16 = *a4;
    if ( v9 != *(char **)v8 && v9 < v16 && v16 < &v9[4 * v11] )
      v16 += *(_QWORD *)v8 - (_QWORD)v9;
    memcpy_0(&v15[4 * v11 + 12], v16, v12);
    if ( a5 >= 0xFE )
    {
      *(_DWORD *)&v15[4 * v11 + 8] = v13;
      v21 = *(char **)v8;
      v22 = **(_DWORD **)v8;
      *(_DWORD *)&v21[4 * v13 + 4] &= 0xFF000000;
      v21[4 * v13 + 7] = -3;
      *(_DWORD *)&v21[4 * v13] = v22;
      *(_DWORD *)v21 = v13;
    }
    else
    {
      *(_DWORD *)&v15[4 * v11 + 8] = a5 >= 0xFE ? 8 : 0;
    }
    v17 = *((unsigned int *)a3 + 2);
    *(_QWORD *)&v23 = v8;
    DWORD2(v23) = v11;
    v18 = *(unsigned int *)(*(_QWORD *)v8 + 4 * v17 + 8);
    *(_DWORD *)(*(_QWORD *)v8 + 4 * v17 + 8) = v11;
    v19 = *(char **)v8;
    *(_DWORD *)&v19[4 * v11] = *(_DWORD *)(*(_QWORD *)v8 + 4 * v18);
    *(_DWORD *)&v19[4 * (unsigned int)v18] = v11;
  }
  result = a2;
  *a2 = v23;
  return result;
}
