/*
 * XREFs of IsLayerBypassAllowed @ 0x1C001CA0C
 * Callers:
 *     CheckAcceptBypassOnListeningSocket @ 0x1C006C3C0 (CheckAcceptBypassOnListeningSocket.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C001E2B4 (WfpAleFreeMarshaledFqbnValue.c)
 *     BuildEnumConditions @ 0x1C002CE44 (BuildEnumConditions.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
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
  __int64 LayerActionFromEnumTemplate; // rbx
  int v16; // [rsp+70h] [rbp-90h] BYREF
  __int128 v17; // [rsp+78h] [rbp-88h] BYREF
  __int128 v18; // [rsp+88h] [rbp-78h]
  __int128 v19; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v20[240]; // [rsp+B0h] [rbp-50h] BYREF

  v16 = 0;
  v19 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( !a8 || (LayerActionFromEnumTemplate = WfpAleMarshalFqbnValue(a8, &v19)) == 0 )
  {
    BuildEnumConditions(a1, a5, a6, a7, (__int64)&v19, a2, 6, a3, 0, a9, a10, 0, (__int64)v20, (__int64)&v16);
    DWORD2(v18) = -1;
    *(_QWORD *)&v18 = v20;
    HIDWORD(v17) = v16;
    *(_QWORD *)((char *)&v17 + 4) = 0x200000001LL;
    LOWORD(v17) = a1;
    LayerActionFromEnumTemplate = KfdGetLayerActionFromEnumTemplate(a1, &v17, a11);
  }
  WfpAleFreeMarshaledFqbnValue(&v19);
  if ( LayerActionFromEnumTemplate )
    WfpReportError(LayerActionFromEnumTemplate, "IsLayerBypassAllowed");
  return LayerActionFromEnumTemplate;
}
