/*
 * XREFs of sub_1801FD058 @ 0x1801FD058
 * Callers:
 *     sub_1800FE724 @ 0x1800FE724 (sub_1800FE724.c)
 *     sub_1801EC594 @ 0x1801EC594 (sub_1801EC594.c)
 *     sub_1801F3408 @ 0x1801F3408 (sub_1801F3408.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 *     sub_1801F9880 @ 0x1801F9880 (sub_1801F9880.c)
 *     sub_1801F9E9C @ 0x1801F9E9C (sub_1801F9E9C.c)
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x180242CC4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     sub_1802C0440 @ 0x1802C0440 (sub_1802C0440.c)
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 *     sub_1802C13A0 @ 0x1802C13A0 (sub_1802C13A0.c)
 *     sub_1802C52A8 @ 0x1802C52A8 (sub_1802C52A8.c)
 *     sub_1803B20B0 @ 0x1803B20B0 (sub_1803B20B0.c)
 *     sub_1803B51F4 @ 0x1803B51F4 (sub_1803B51F4.c)
 *     sub_1803B5B20 @ 0x1803B5B20 (sub_1803B5B20.c)
 *     sub_1803B85AC @ 0x1803B85AC (sub_1803B85AC.c)
 *     sub_1803B90A8 @ 0x1803B90A8 (sub_1803B90A8.c)
 *     sub_1803B9418 @ 0x1803B9418 (sub_1803B9418.c)
 *     sub_18045E33C @ 0x18045E33C (sub_18045E33C.c)
 *     sub_180470998 @ 0x180470998 (sub_180470998.c)
 *     sub_18048D890 @ 0x18048D890 (sub_18048D890.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FD058(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
