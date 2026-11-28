/*
 * XREFs of ?SetValue@CUADBLog@@QEAAJPEBGKPEBEK@Z @ 0x18050F9F8
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18006E080 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUADBLog::SetValue(
        HKEY *this,
        const unsigned __int16 *a2,
        DWORD a3,
        const unsigned __int8 *lpData,
        DWORD cbData)
{
  return RegSetValueExW(this[151], a2, 0, a3, lpData, cbData) != 0 ? 0x80004005 : 0;
}
