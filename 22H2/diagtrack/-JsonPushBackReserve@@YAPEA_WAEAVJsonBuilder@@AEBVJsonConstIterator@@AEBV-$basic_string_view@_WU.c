/*
 * XREFs of ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x18003A1A4
 * Callers:
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WPEAD@Z @ 0x18003FD80 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1802349D0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180036440 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800392A0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 */

unsigned __int64 __fastcall JsonPushBackReserve(unsigned int *a1, __int64 a2, char **a3, int a4)
{
  unsigned __int64 v8; // rsi
  unsigned int v9; // r13d
  __int64 v10; // r14
  __int64 v11; // r12
  size_t v12; // r8
  unsigned int v13; // edi
  __int64 v14; // rdi
  unsigned __int64 v15; // r14
  char *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned __int64 v19; // rdx

  if ( *(unsigned int **)a2 != a1 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)a1);
  v8 = *(_QWORD *)a1;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 4LL * *(unsigned int *)(a2 + 8) + 7) < 0xFEu )
    __int2c();
  v9 = 2 * a4;
  if ( (unsigned __int64)a3[1] > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( v9 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v10 = a1[2];
  v11 = *((unsigned int *)a3 + 2);
  v12 = 2 * v11;
  v13 = v10 + ((unsigned __int64)(2 * v11 + 15) >> 2) + (((unsigned __int64)v9 + 3) >> 2);
  if ( v13 <= (unsigned int)v10 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( a1[3] < v13 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo((__int64)a1, v13);
    v12 = 2 * v11;
  }
  a1[2] = v13;
  v14 = v10;
  v15 = *(_QWORD *)a1;
  *(_DWORD *)(v15 + 4 * v14 + 4) &= 0xFF000000;
  *(_DWORD *)(v15 + 4 * v14 + 4) |= v11 & 0xFFFFFF;
  *(_DWORD *)(v15 + 4 * v14) = 0;
  *(_BYTE *)(v15 + 4 * v14 + 7) = -11;
  v16 = *a3;
  if ( v8 != *(_QWORD *)a1 && v8 < (unsigned __int64)v16 && (unsigned __int64)v16 < v8 + 4 * v14 )
    v16 += *(_QWORD *)a1 - v8;
  memcpy_0((void *)(v15 + 12 + 4 * v14), v16, v12);
  *(_DWORD *)(v15 + 4 * v14 + 8) = v9;
  v17 = *(unsigned int *)(a2 + 8);
  v18 = *(unsigned int *)(*(_QWORD *)a1 + 4 * v17 + 8);
  *(_DWORD *)(*(_QWORD *)a1 + 4 * v17 + 8) = v14;
  v19 = *(_QWORD *)a1;
  *(_DWORD *)(v19 + 4 * v14) = *(_DWORD *)(*(_QWORD *)a1 + 4 * v18);
  *(_DWORD *)(v19 + 4LL * (unsigned int)v18) = v14;
  return *(_QWORD *)a1
       + 4 * v14
       + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)a1 + 4 * v14 + 4) & 0xFFFFFF) + 15) >> 2);
}
