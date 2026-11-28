/*
 * XREFs of FseProcessClientInitRequest @ 0x1C01B8694
 * Callers:
 *     InitiateClientSideNegotiationsWorkItem @ 0x1C01B9730 (InitiateClientSideNegotiationsWorkItem.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1C00F5D28 (WPP_SF_q.c)
 *     FseCreateClientInitMessage @ 0x1C01B5BF8 (FseCreateClientInitMessage.c)
 *     FseProcessRequestMessageCommon @ 0x1C01B9078 (FseProcessRequestMessageCommon.c)
 */

__int64 __fastcall FseProcessClientInitRequest(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rbx
  int inited; // eax
  int v8; // r8d
  __int64 result; // rax
  int v10; // [rsp+80h] [rbp+8h] BYREF
  __int64 v11; // [rsp+90h] [rbp+18h]
  __int64 v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = 0LL;
  v10 = 0;
  v4 = a1;
  v11 = 0LL;
  v5 = *(_QWORD *)(a1 + 168);
  v6 = _InterlockedIncrement64((volatile signed __int64 *)(v5 + 48));
  inited = FseCreateClientInitMessage((__int64)&v12, v6, a3, *(_DWORD *)(v5 + 56), &v12, &v10);
  if ( inited >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x23u,
        (__int64)&WPP_2f22354c331733b41cad87a4b848065d_Traceguids,
        v6);
    FseProcessRequestMessageCommon(v4, v6, v8, 4352, v12, v10, 0, 1, 1);
    result = (unsigned int)v11;
    *a2 = HIDWORD(v11);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x22u,
        (__int64)&WPP_2f22354c331733b41cad87a4b848065d_Traceguids,
        inited);
    return 3221225495LL;
  }
  return result;
}
