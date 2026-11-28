/*
 * XREFs of WfpAlepReauthorizeOrReclassifyListen @ 0x1C008FDA0
 * Callers:
 *     InetInspectSocketPropertyValue @ 0x1C005696C (InetInspectSocketPropertyValue.c)
 *     WfpAleForceReclassifyLayer @ 0x1C008FB20 (WfpAleForceReclassifyLayer.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C01387C0 (WfpAlepAuthorizeListenCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C001E5A0 (WfpAlepAuthorizeOrClassifyListen.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyListen(_WORD *SpinLock, __int64 a2, __int16 a3, __int64 a4, char a5)
{
  bool v6; // zf
  unsigned __int16 v8; // r12
  unsigned __int16 v9; // r13
  int v10; // r14d
  int v11; // esi
  char v12; // di
  __int64 result; // rax
  unsigned int **v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  char v17[8]; // [rsp+80h] [rbp-51h] BYREF
  char v18[8]; // [rsp+88h] [rbp-49h]
  __int64 v19[2]; // [rsp+90h] [rbp-41h] BYREF
  unsigned __int16 *v20; // [rsp+A0h] [rbp-31h]
  __int64 v21; // [rsp+A8h] [rbp-29h]
  __int64 v22[2]; // [rsp+B0h] [rbp-21h] BYREF
  __int128 v23; // [rsp+C0h] [rbp-11h]
  __int64 v24; // [rsp+D0h] [rbp-1h]

  v17[1] = a5;
  v21 = a4;
  *(_WORD *)&v17[2] = a3;
  v6 = SpinLock[20] == 2;
  v17[0] = 0;
  *(_OWORD *)v19 = 0LL;
  *(_QWORD *)v18 = 0LL;
  *(_OWORD *)v22 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  if ( v6 )
  {
    v8 = 40;
    v20 = (unsigned __int16 *)&unk_1C01C9F50;
    v9 = 36;
    if ( !a2 )
      goto LABEL_4;
    v14 = *(unsigned int ***)(a2 + 16);
    LODWORD(v19[0]) = 3;
    LODWORD(v19[1]) = _byteswap_ulong(**v14);
  }
  else
  {
    LODWORD(v19[0]) = 11;
    v20 = (unsigned __int16 *)&unk_1C01C9F6E;
    v8 = 42;
    v9 = 38;
    if ( !a2 )
    {
      LODWORD(v19[0]) = 0;
      v19[1] = 0LL;
LABEL_4:
      v10 = 0;
      v11 = 0;
      v12 = 0;
      goto LABEL_5;
    }
    v19[1] = **(_QWORD **)(a2 + 16);
  }
  v15 = *(_QWORD *)(a2 + 8);
  v12 = *(_BYTE *)(a2 + 24);
  *(_QWORD *)v18 = *(_QWORD *)(v15 + 16);
  v16 = *(_QWORD *)(v15 + 48);
  v11 = *(_DWORD *)(v16 + 20);
  v10 = *(_DWORD *)(v16 + 24);
LABEL_5:
  if ( (unsigned int)KfdIsLayerEmpty(v8)
    && (SpinLock[21] || (unsigned int)KfdIsLayerEmpty(v9))
    && (*((_DWORD *)SpinLock + 8) & 0x4000) == 0 )
  {
    return 0LL;
  }
  result = WfpAlepAuthorizeOrClassifyListen(
             SpinLock,
             v8,
             v20,
             a2,
             (__int128 *)v19,
             *(__int16 *)&v17[2],
             v12,
             v18[0],
             v11,
             v10,
             (_OWORD *)v21,
             v17[1] == 0,
             v17[1],
             (__int64)v17,
             v22);
  if ( v17[0] )
    return 259LL;
  return result;
}
