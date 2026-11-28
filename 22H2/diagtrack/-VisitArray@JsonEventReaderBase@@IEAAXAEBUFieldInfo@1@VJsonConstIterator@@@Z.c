/*
 * XREFs of ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x180107848
 * Callers:
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180251220 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JsonEventReaderBase::VisitArray(_DWORD *a1, __int64 a2, _OWORD *a3)
{
  int v3; // edi
  int v5; // esi
  unsigned int v6; // eax
  bool v7; // zf
  __int64 result; // rax
  _OWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  unsigned int v11; // [rsp+48h] [rbp-20h]
  __int16 v12; // [rsp+4Ch] [rbp-1Ch]
  __int16 v13; // [rsp+4Eh] [rbp-1Ah]
  __int16 v14; // [rsp+50h] [rbp-18h]
  __int16 v15; // [rsp+52h] [rbp-16h]

  v3 = *(unsigned __int16 *)(a2 + 48);
  v9[0] = *a3;
  v5 = 0;
  v9[1] = 0LL;
  v10 = *(_QWORD *)(a2 + 32);
  v6 = *(_DWORD *)(a2 + 40) & 0xDFFFFFFF;
  v14 = 0;
  v7 = (*(_DWORD *)(a2 + 40) & 0x10000000) == 0;
  v11 = v6;
  v12 = *(_WORD *)(a2 + 44);
  v13 = *(_WORD *)(a2 + 46);
  result = *(unsigned __int16 *)(a2 + 50);
  v15 = *(_WORD *)(a2 + 50);
  if ( v7 )
  {
    if ( v3 )
    {
      do
      {
        if ( a1[14] )
          break;
        result = (*(__int64 (__fastcall **)(_DWORD *, _OWORD *))(*(_QWORD *)a1 + 48LL))(a1, v9);
        ++v5;
      }
      while ( v5 != v3 );
    }
  }
  else if ( v3 )
  {
    do
    {
      if ( a1[14] )
        break;
      result = (*(__int64 (__fastcall **)(_DWORD *, _OWORD *))(*(_QWORD *)a1 + 40LL))(a1, v9);
      ++v5;
    }
    while ( v5 != v3 );
  }
  return result;
}
