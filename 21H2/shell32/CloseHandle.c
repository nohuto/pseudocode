/*
 * XREFs of CloseHandle @ 0x1801157C3
 * Callers:
 *     sub_180037E08 @ 0x180037E08 (sub_180037E08.c)
 *     sub_180123328 @ 0x180123328 (sub_180123328.c)
 *     sub_1801233CC @ 0x1801233CC (sub_1801233CC.c)
 *     sub_180123470 @ 0x180123470 (sub_180123470.c)
 *     unknown_libname_938 @ 0x180124248 (unknown_libname_938.c)
 *     sub_180124A50 @ 0x180124A50 (sub_180124A50.c)
 *     sub_180148AC0 @ 0x180148AC0 (sub_180148AC0.c)
 *     sub_180148B64 @ 0x180148B64 (sub_180148B64.c)
 *     sub_1801FEBE8 @ 0x1801FEBE8 (sub_1801FEBE8.c)
 *     unknown_libname_941 @ 0x1802001A8 (unknown_libname_941.c)
 *     sub_1805885C0 @ 0x1805885C0 (sub_1805885C0.c)
 *     sub_1805889F4 @ 0x1805889F4 (sub_1805889F4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CloseHandle(HANDLE hObject)
{
  return __imp_CloseHandle(hObject);
}
