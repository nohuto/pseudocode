/*
 * XREFs of _vsnwprintf @ 0x180149BE0
 * Callers:
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WPEAD@Z @ 0x18003FE10 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     StringVPrintfWorkerW @ 0x18006AE74 (StringVPrintfWorkerW.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x18009CDB8 (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 *     StringVPrintfWorkerW_0 @ 0x1801203E4 (StringVPrintfWorkerW_0.c)
 *     ?StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z @ 0x1801D6134 (-StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z.c)
 *     RtlStringCbPrintfW @ 0x1802B01FC (RtlStringCbPrintfW.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x18014878C (__local_stdio_printf_options.c)
 *     _o___stdio_common_vswprintf_0 @ 0x180149A5E (_o___stdio_common_vswprintf_0.c)
 */

int __cdecl vsnwprintf(wchar_t *Buffer, size_t BufferCount, const wchar_t *Format, va_list Args)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v8 | 1, Buffer, BufferCount, Format, 0LL, Args);
  if ( result < 0 )
    return -1;
  return result;
}
