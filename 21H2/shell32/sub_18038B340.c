/*
 * XREFs of sub_18038B340 @ 0x18038B340
 * Callers:
 *     <none>
 * Callees:
 *     sub_18036D6D8 @ 0x18036D6D8 (sub_18036D6D8.c)
 *     sub_180389834 @ 0x180389834 (sub_180389834.c)
 *     sub_18038B874 @ 0x18038B874 (sub_18038B874.c)
 *     sub_1803B4C9C @ 0x1803B4C9C (sub_1803B4C9C.c)
 */

__int64 __fastcall sub_18038B340(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  int v6; // edi
  __int64 v7; // r8
  int **v8; // rcx
  void *v9; // rbx
  int v11; // [rsp+20h] [rbp-28h]
  void *v12; // [rsp+50h] [rbp+8h] BYREF

  v6 = sub_180389834(*(_QWORD *)(a1 + 40), 0LL, (a3 >> 12) & 1, a2, 0LL, (a3 >> 12) & 1, a4);
  if ( v6 >= 0 && (int)sub_1803B4C9C(a2, &v12) >= 0 )
  {
    if ( (int)sub_18038B874(a1) < 0 )
    {
      v9 = v12;
    }
    else
    {
      v8 = (int **)(a1 + 48);
      v9 = v12;
      if ( (unsigned int)sub_18036D6D8(
                           v8,
                           (__int64)v12,
                           v7,
                           (unsigned int (__fastcall *)(__int64, _QWORD, __int64))StrCmpICW,
                           v11,
                           2,
                           (__int64)v12) != -1 )
        v9 = 0LL;
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v6;
}
