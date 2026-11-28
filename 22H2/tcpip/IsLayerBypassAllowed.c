/*
 * XREFs of IsLayerBypassAllowed @ 0x1C004992C
 * Callers:
 *     CheckAcceptBypassOnListeningSocket @ 0x1C0017E70 (CheckAcceptBypassOnListeningSocket.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C004B1D4 (WfpAleFreeMarshaledFqbnValue.c)
 *     BuildEnumConditions @ 0x1C0059AC4 (BuildEnumConditions.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall IsLayerBypassAllowed(
        unsigned __int16 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        int a10,
        __int64 a11)
{
  __int64 v14; // rdx
  __int64 LayerActionFromEnumTemplate; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  int v19; // [rsp+70h] [rbp-90h] BYREF
  __int128 v20; // [rsp+78h] [rbp-88h] BYREF
  __int128 v21; // [rsp+88h] [rbp-78h]
  __int128 v22; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v23[240]; // [rsp+B0h] [rbp-50h] BYREF

  v19 = 0;
  v22 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( !a8 || (LayerActionFromEnumTemplate = WfpAleMarshalFqbnValue(a8, &v22)) == 0 )
  {
    BuildEnumConditions(a1, a5, a6, a7, (__int64)&v22, a2, 6, a3, 0, a9, a10, 0, (__int64)v23, (__int64)&v19);
    DWORD2(v21) = -1;
    *(_QWORD *)&v21 = v23;
    HIDWORD(v20) = v19;
    *(_QWORD *)((char *)&v20 + 4) = 0x200000001LL;
    LOWORD(v20) = a1;
    LayerActionFromEnumTemplate = KfdGetLayerActionFromEnumTemplate(a1, &v20, a11);
  }
  WfpAleFreeMarshaledFqbnValue(&v22, v14, v16, v17);
  if ( LayerActionFromEnumTemplate )
    WfpReportError(LayerActionFromEnumTemplate, (int)"IsLayerBypassAllowed");
  return LayerActionFromEnumTemplate;
}
