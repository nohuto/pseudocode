/*
 * XREFs of InsertEndpointInAssignment @ 0x1C00209F8
 * Callers:
 *     InetAcquirePort @ 0x1C0066DE8 (InetAcquirePort.c)
 *     SelectPortFromRange @ 0x1C00F3D88 (SelectPortFromRange.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0020AE8 (InsertEndpointToPerProcEndpointTable.c)
 *     QueryPortEndpointLocalAddress @ 0x1C00906A4 (QueryPortEndpointLocalAddress.c)
 */

__int64 __fastcall InsertEndpointInAssignment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        unsigned __int16 a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // r14
  bool v8; // zf
  int v12; // eax
  _QWORD *v13; // rbx
  unsigned __int16 v14; // si
  __int64 v15; // rdx
  unsigned int v16; // ecx
  unsigned __int16 v18; // [rsp+68h] [rbp+20h] BYREF

  v7 = a4;
  v8 = (a7 & 2) == 0;
  *(_DWORD *)(a3 + 16) = 0;
  v12 = 0;
  if ( !v8 )
  {
    v12 = 1;
    *(_DWORD *)(a3 + 16) = 1;
  }
  if ( (a7 & 0x10) != 0 )
    *(_DWORD *)(a3 + 16) = v12 | 2;
  v13 = (_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 16) )
  {
    v14 = a5;
    do
    {
      v18 = 0;
      v15 = QueryPortEndpointLocalAddress(a1, *v13, &v18);
      if ( v15 != -1 && v14 >= v18 )
      {
        if ( v14 > v18 )
          break;
        v16 = a6 != 0;
        if ( v16 >= (v15 != 0) && v16 > (v15 != 0) )
          break;
      }
      v13 = (_QWORD *)(*v13 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    while ( *v13 );
  }
  *(_QWORD *)a3 = *v13;
  *v13 = a3 | v7;
  return InsertEndpointToPerProcEndpointTable(a2, a3);
}
