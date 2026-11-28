/*
 * XREFs of WfpAleDispatchControl @ 0x1C013F090
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDispatchIo @ 0x1C013F10C (WfpAleDispatchIo.c)
 */

__int64 __fastcall WfpAleDispatchControl(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r8
  __int64 v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned int v8; // ebx
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  int v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_DWORD **)(a2 + 184);
  v4 = (unsigned int)v2[6];
  v11 = v2[4];
  v5 = v2[2];
  v6 = *(_QWORD *)(a2 + 24);
  v7 = *(_QWORD *)(a2 + 8);
  v10 = v5;
  v8 = WfpAleDispatchIo(v4, v7, v6, &v11, v6, &v10);
  *(_QWORD *)(a2 + 56) = v10;
  *(_DWORD *)(a2 + 48) = v8;
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}
