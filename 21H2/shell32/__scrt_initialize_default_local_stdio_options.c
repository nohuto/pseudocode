/*
 * XREFs of __scrt_initialize_default_local_stdio_options @ 0x180114F08
 * Callers:
 *     ?dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z @ 0x180113E18 (-dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z.c)
 * Callees:
 *     sub_180113CAC @ 0x180113CAC (sub_180113CAC.c)
 *     sub_180113D74 @ 0x180113D74 (sub_180113D74.c)
 */

_QWORD *_scrt_initialize_default_local_stdio_options()
{
  _QWORD *v0; // rax
  _QWORD *result; // rax

  v0 = sub_180113CAC();
  *v0 |= 4uLL;
  result = sub_180113D74();
  *result |= 2uLL;
  return result;
}
