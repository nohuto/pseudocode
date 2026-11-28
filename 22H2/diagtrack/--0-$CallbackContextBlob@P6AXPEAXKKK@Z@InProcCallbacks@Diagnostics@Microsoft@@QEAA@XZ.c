/*
 * XREFs of ??0?$CallbackContextBlob@P6AXPEAXKKK@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180145EF4
 * Callers:
 *     ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017325C (--0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800A4FAC (--0recursive_mutex@std@@QEAA@XZ.c)
 */

std::recursive_mutex *__fastcall Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>(
        std::recursive_mutex *a1)
{
  std::recursive_mutex *result; // rax

  std::recursive_mutex::recursive_mutex(a1);
  *((_QWORD *)a1 + 10) = 0LL;
  result = a1;
  *((_QWORD *)a1 + 11) = 0LL;
  return result;
}
