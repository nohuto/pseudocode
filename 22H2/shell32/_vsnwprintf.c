/*
 * XREFs of _vsnwprintf @ 0x1801151B8
 * Callers:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800857B0 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18008FE9C (LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 *     StringVPrintfWorkerW @ 0x1800C037C (StringVPrintfWorkerW.c)
 *     StringCchPrintfW @ 0x1801D51DC (StringCchPrintfW.c)
 *     StringVPrintfWorkerW_0 @ 0x1801E1EA0 (StringVPrintfWorkerW_0.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x1802C12C0 (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x18011392C (__local_stdio_printf_options.c)
 *     _o___stdio_common_vswprintf_0 @ 0x18011506A (_o___stdio_common_vswprintf_0.c)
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
