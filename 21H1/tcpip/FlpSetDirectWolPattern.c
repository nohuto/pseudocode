/*
 * XREFs of FlpSetDirectWolPattern @ 0x1C01A2544
 * Callers:
 *     FlSetInterface @ 0x1C00908F0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C0080F94 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C0081CB4 (FlpInitializeWolPattern.c)
 *     FlpNdisRequestUnderReference @ 0x1C008F66C (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 */

__int64 __fastcall FlpSetDirectWolPattern(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG v6; // ebx
  int v8; // eax
  int v9; // esi
  _DWORD *v10; // rcx
  int v11; // eax
  ULONG *v12; // rcx
  _DWORD *v13; // [rsp+40h] [rbp-158h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-150h] BYREF
  ULONG v15[68]; // [rsp+60h] [rbp-138h] BYREF

  memset(v15, 0, 0x10CuLL);
  BitMapHeader = 0LL;
  v6 = 0;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, v4) && *(_DWORD *)(a1 + 1004) != 14
    || !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    return 3221225473LL;
  }
  if ( *(_DWORD *)(a1 + 216) || (*(_DWORD *)(a1 + 712) & 1) == 0 )
  {
    v9 = -1073741637;
    goto LABEL_18;
  }
  v8 = *(_DWORD *)(a1 + 816);
  if ( a2 != -50265846 )
  {
    if ( !v8 )
      goto LABEL_9;
    v11 = 4;
    v12 = (ULONG *)(a1 + 816);
LABEL_13:
    v9 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v12, v11, 0LL);
    if ( v9 >= 0 )
    {
      if ( a2 == -50265846 )
        v6 = v15[37];
      *(_DWORD *)(a1 + 816) = v6;
    }
    goto LABEL_18;
  }
  if ( !v8 )
  {
    v13 = 0LL;
    FlpInitializeWolPattern(v15, 6u, &BitMapHeader, &v13);
    v10 = v13;
    *v13 = *(_DWORD *)(a1 + 1300);
    *((_WORD *)v10 + 2) = *(_WORD *)(a1 + 1304);
    RtlSetBits(&BitMapHeader, 0, 6u);
    v11 = 206;
    v15[2] = 70;
    v12 = v15;
    goto LABEL_13;
  }
LABEL_9:
  v9 = 0;
LABEL_18:
  FlpDereferenceWolProviderInterface(a1);
  return (unsigned int)v9;
}
