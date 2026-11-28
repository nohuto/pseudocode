/*
 * XREFs of sub_18038C1F0 @ 0x18038C1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180100260 @ 0x180100260 (sub_180100260.c)
 *     sub_18038AB38 @ 0x18038AB38 (sub_18038AB38.c)
 *     sub_18038B874 @ 0x18038B874 (sub_18038B874.c)
 *     sub_1803B4C9C @ 0x1803B4C9C (sub_1803B4C9C.c)
 */

char __fastcall sub_18038C1F0(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  char v4; // bl
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  v4 = 1;
  if ( (int)sub_18038B874(a1) >= 0 && (int)sub_1803B4C9C(a2, &pv) >= 0 )
  {
    if ( (unsigned int)sub_180100260(
                         *(int **)(a1 + 48),
                         (__int64)pv,
                         0,
                         (unsigned int (__fastcall *)(__int64, _QWORD, __int64))StrCmpICW,
                         0LL,
                         1) == -1 )
      v4 = sub_18038AB38(a1 + 56, a2);
    else
      v4 = 0;
    CoTaskMemFree(pv);
  }
  return v4;
}
