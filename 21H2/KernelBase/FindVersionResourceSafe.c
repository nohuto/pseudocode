/*
 * XREFs of FindVersionResourceSafe @ 0x18006E914
 * Callers:
 *     GetFileVersionInfoExW @ 0x180023880 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180024320 (GetFileVersionInfoSizeExW.c)
 *     MergeLNFixedVerInfo @ 0x18006E898 (MergeLNFixedVerInfo.c)
 *     GetFileVersionInfoByHandle @ 0x18008BC90 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindVersionResourceSafe(int a1, __int64 a2, int *a3)
{
  int v4; // eax
  int v5; // ecx
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0LL;
  if ( (int)LdrResSearchResource(a2, &unk_1801EB800, 3LL, a1 != 0 ? 4360 : 4352, v7, &v8, 0LL, 0LL) < 0 )
    return 0LL;
  v4 = v8;
  if ( v8 > 0xFFFFFFFF )
  {
    v5 = -2147024362;
    v4 = -1;
  }
  else
  {
    v5 = 0;
  }
  *a3 = v4;
  if ( v5 < 0 )
    return 0LL;
  else
    return v7[0];
}
