/*
 * XREFs of EnumResourceNamesW @ 0x180120720
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesInternal @ 0x18004EC5C (EnumResourceNamesInternal.c)
 */

BOOL __stdcall EnumResourceNamesW(HMODULE hModule, LPCWSTR lpType, ENUMRESNAMEPROCW lpEnumFunc, LONG_PTR lParam)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int16 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]

  v7 = 0;
  v6 = 0;
  v5 = 3;
  return EnumResourceNamesInternal(
           (__int64)hModule,
           (WCHAR *)lpType,
           (unsigned int (__fastcall *)(__int64, PVOID, __int64, __int64))lpEnumFunc,
           lParam,
           v5,
           v6,
           v7);
}
