/*
 * XREFs of FseProcessPortReleaseRequest @ 0x1C01B8DCC
 * Callers:
 *     PtClientReleasePortRange @ 0x1C01B47BC (PtClientReleasePortRange.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     WPP_SF_qq @ 0x1C01326D4 (WPP_SF_qq.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1C01B60D0 (FseCreatePortReleaseRequestMessage.c)
 *     FseProcessRequestMessageCommon @ 0x1C01B9078 (FseProcessRequestMessageCommon.c)
 */

__int64 __fastcall FseProcessPortReleaseRequest(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 v4; // r8
  __int64 v5; // rbx
  int v6; // eax
  int v7; // r8d
  int v9; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+90h] [rbp+18h]
  __int64 v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = 0LL;
  v9 = 0;
  v3 = a1;
  v10 = 0;
  v4 = *(_QWORD *)(a1 + 168);
  v5 = _InterlockedIncrement64((volatile signed __int64 *)(v4 + 48));
  v6 = FseCreatePortReleaseRequestMessage(a1, v5, (__int128 *)(v4 + 24), a2, &v11, &v9);
  if ( v6 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_2f22354c331733b41cad87a4b848065d_Traceguids,
        a2,
        v5);
    FseProcessRequestMessageCommon(v3, v5, v7, 8194, v11, v9, 1, 0, 0);
    return v10;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x20u,
        (__int64)&WPP_2f22354c331733b41cad87a4b848065d_Traceguids,
        v6);
    return 3221225495LL;
  }
}
