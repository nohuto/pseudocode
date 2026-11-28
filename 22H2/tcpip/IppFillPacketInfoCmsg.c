/*
 * XREFs of IppFillPacketInfoCmsg @ 0x1C0166EBC
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1C007C1E0 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C004C3EC (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 */

__int64 __fastcall IppFillPacketInfoCmsg(
        __int64 a1,
        const IN6_ADDR *a2,
        int a3,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 a4,
        char a5,
        _QWORD *a6,
        unsigned int *a7)
{
  __int64 v7; // rax
  char v9; // cl
  _QWORD *v11; // r14
  unsigned int *v12; // r15
  size_t v13; // r9
  __int64 v14; // rdx
  unsigned int v15; // edi
  int v16; // r8d
  unsigned int v17; // r8d
  char *v18; // rbp
  unsigned int v19; // esi
  __int64 result; // rax
  __int64 v21; // rbx
  bool v22; // zf
  SCOPE_ID v24; // [rsp+78h] [rbp+20h] BYREF

  v24.0 = a4;
  v7 = *(_QWORD *)(a1 + 16);
  v9 = a5;
  v11 = a6;
  v12 = a7;
  v13 = *(unsigned __int16 *)(v7 + 6);
  v14 = *a6;
  v15 = *a7;
  v16 = v13 + 4;
  if ( !a5 )
    v16 = *(unsigned __int16 *)(v7 + 6);
  v17 = v16 + 4;
  v18 = (char *)(v14 + 16);
  v19 = (v17 + 23) & 0xFFFFFFF8;
  if ( v15 < v19 )
    return 3221225507LL;
  v21 = *(unsigned __int16 *)(v7 + 6);
  *(_DWORD *)(v14 + 8) = *(_DWORD *)(a1 + 24);
  *(_QWORD *)v14 = v17 + 16LL;
  *(_DWORD *)(v14 + 12) = v9 != 0 ? 51 : 19;
  memmove(v18, a2, v13);
  v22 = a5 == 0;
  *(_DWORD *)&v18[v21] = a3;
  if ( !v22 )
  {
    INET_UNCANONICALIZE_SCOPE_ID(*(_WORD *)(a1 + 28), a2, &v24);
    v15 = *v12;
    *(SCOPE_ID *)&v18[v21 + 4] = v24;
  }
  *v11 += v19;
  result = 0LL;
  *v12 = v15 - v19;
  return result;
}
