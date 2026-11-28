/*
 * XREFs of FseProcessPortReserveRequest @ 0x1C01B8EF0
 * Callers:
 *     PtClientReservePortRange @ 0x1C01B4898 (PtClientReservePortRange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     FseCreatePortReserveRequestMessage @ 0x1C01B6208 (FseCreatePortReserveRequestMessage.c)
 *     FseProcessRequestMessageCommon @ 0x1C01B9078 (FseProcessRequestMessageCommon.c)
 *     WPP_SF_DDDDi @ 0x1C01B9EF4 (WPP_SF_DDDDi_ea_1C01B9EF4.c)
 */

__int64 __fastcall FseProcessPortReserveRequest(unsigned __int16 *a1, __int64 a2, _QWORD *a3, _WORD *a4)
{
  __int64 v5; // r8
  int v7; // r14d
  __int64 v9; // rdi
  int v10; // eax
  int v11; // r8d
  __int64 result; // rax
  int v13; // [rsp+60h] [rbp-9h] BYREF
  __int64 v14; // [rsp+68h] [rbp-1h] BYREF
  __int128 v15; // [rsp+70h] [rbp+7h]
  __int64 v16; // [rsp+80h] [rbp+17h]

  v14 = 0LL;
  v13 = 0;
  v5 = *(_QWORD *)(a2 + 168);
  v16 = 0LL;
  v7 = a2;
  v15 = 0LL;
  v9 = _InterlockedIncrement64((volatile signed __int64 *)(v5 + 48));
  v10 = FseCreatePortReserveRequestMessage(
          (__int64)a1,
          v9,
          (__int128 *)(v5 + 24),
          *a1,
          a1[1],
          *((_DWORD *)a1 + 1),
          *((_DWORD *)a1 + 2),
          &v14,
          &v13);
  if ( v10 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_DDDDi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a1[1],
        *a1,
        *((unsigned int *)a1 + 1),
        *a1,
        a1[1],
        *((_DWORD *)a1 + 2),
        v9);
    FseProcessRequestMessageCommon(v7, v9, v11, 0x2000, v14, v13, 1, 0, 0);
    result = (unsigned int)v15;
    *a3 = *((_QWORD *)&v15 + 1);
    if ( a4 )
      *a4 = v16;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Eu,
        (__int64)&WPP_2f22354c331733b41cad87a4b848065d_Traceguids,
        v10);
    return 3221225495LL;
  }
  return result;
}
