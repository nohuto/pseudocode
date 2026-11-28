/*
 * XREFs of ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180039C98
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180037270 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180036440 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800392A0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1802B2497 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::AddValueWide(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        int a3,
        char *a4)
{
  unsigned int v4; // r12d
  unsigned int *v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned int v10; // ecx
  __int64 v11; // r14
  size_t v12; // r8
  unsigned int v13; // esi
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // rsi
  char *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned __int64 v19; // rdx
  unsigned int v20; // [rsp+90h] [rbp+18h]

  v4 = a3 & 0xFFFFFFFE;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD))(*(_QWORD *)this + 56LL))(
         this,
         a2,
         a3 & 0xFFFFFFFE) )
  {
    v8 = (unsigned int *)*((_QWORD *)this + 5);
    if ( *(unsigned int **)a2 != v8 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v8);
    v9 = *(_QWORD *)v8;
    if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
      __int2c();
    if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( v4 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v11 = v8[2];
    v20 = *((_DWORD *)a2 + 6);
    v10 = v20;
    v12 = 2LL * v20;
    v13 = v11 + ((v12 + 15) >> 2) + (((unsigned __int64)v4 + 3) >> 2);
    if ( v13 <= (unsigned int)v11 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( v8[3] < v13 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v8, v13);
      v10 = v20;
      v12 = 2LL * v20;
    }
    v8[2] = v13;
    v14 = *(_QWORD *)v8;
    *(_DWORD *)(v14 + 4 * v11 + 4) &= 0xFF000000;
    *(_DWORD *)(v14 + 4 * v11 + 4) |= v10 & 0xFFFFFF;
    *(_DWORD *)(v14 + 4 * v11) = 0;
    *(_BYTE *)(v14 + 4 * v11 + 7) = -11;
    v15 = *(_QWORD *)v8;
    v16 = (char *)*((_QWORD *)a2 + 2);
    if ( v9 != *(_QWORD *)v8 && v9 < (unsigned __int64)v16 && (unsigned __int64)v16 < v9 + 4 * v11 )
      v16 += v15 - v9;
    memcpy_0((void *)(v14 + 12 + 4 * v11), v16, v12);
    *(_DWORD *)(v14 + 4 * v11 + 8) = v4;
    if ( a4 )
    {
      if ( v9 != v15 && v9 < (unsigned __int64)a4 && (unsigned __int64)a4 < v9 + 4 * v11 )
        a4 += v15 - v9;
      memcpy_0(
        (void *)(*(_QWORD *)v8 + 4LL * ((unsigned int)v11 + (unsigned int)((2 * (unsigned __int64)v20 + 15) >> 2))),
        a4,
        v4);
    }
    v17 = *((unsigned int *)a2 + 2);
    v18 = *(unsigned int *)(*(_QWORD *)v8 + 4 * v17 + 8);
    *(_DWORD *)(*(_QWORD *)v8 + 4 * v17 + 8) = v11;
    v19 = *(_QWORD *)v8;
    *(_DWORD *)(v19 + 4 * v11) = *(_DWORD *)(*(_QWORD *)v8 + 4 * v18);
    *(_DWORD *)(v19 + 4LL * (unsigned int)v18) = v11;
  }
}
