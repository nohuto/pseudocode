/*
 * XREFs of sub_180293DCC @ 0x180293DCC
 * Callers:
 *     sub_18029438C @ 0x18029438C (sub_18029438C.c)
 *     sub_180298ABC @ 0x180298ABC (sub_180298ABC.c)
 *     sub_1803C068C @ 0x1803C068C (sub_1803C068C.c)
 *     sub_1803C18F4 @ 0x1803C18F4 (sub_1803C18F4.c)
 *     sub_1804660E4 @ 0x1804660E4 (sub_1804660E4.c)
 *     sub_1804BB9A0 @ 0x1804BB9A0 (sub_1804BB9A0.c)
 * Callees:
 *     <none>
 */

signed int __fastcall sub_180293DCC(__int64 a1, _QWORD *a2)
{
  signed int result; // eax

  *a2 = a1;
  if ( a1 != -1 )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
