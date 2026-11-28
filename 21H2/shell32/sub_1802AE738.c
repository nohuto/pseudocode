/*
 * XREFs of sub_1802AE738 @ 0x1802AE738
 * Callers:
 *     sub_1802AE5F0 @ 0x1802AE5F0 (sub_1802AE5F0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1802AE68C @ 0x1802AE68C (sub_1802AE68C.c)
 */

signed int __fastcall sub_1802AE738(HMODULE a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  HRESULT (__cdecl *DllGetClassObject)(const IID *, const IID *, LPVOID *); // rdi
  signed int result; // eax

  *a5 = 0LL;
  DllGetClassObject = (HRESULT (__cdecl *)(const IID *, const IID *, LPVOID *))GetProcAddress(a1, "DllGetClassObject");
  if ( DllGetClassObject )
    return sub_1802AE68C((__int64 (__fastcall *)(__int64, const IID *, __int64 *))DllGetClassObject, a2, a3, a4, a5);
  result = sub_1800B4744();
  if ( result >= 0 )
    return sub_1802AE68C((__int64 (__fastcall *)(__int64, const IID *, __int64 *))DllGetClassObject, a2, a3, a4, a5);
  return result;
}
