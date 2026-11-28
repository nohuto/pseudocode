/*
 * XREFs of ?GetCallerInformation@CFilePicker@@UAGJPAUPICKER_CALLER_INFORMATION@@@Z @ 0x1032BD10
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@CCallerInformation@@SGJABUPICKER_CALLER_INFORMATION@@PAU2@@Z @ 0x1032B56C (-CopyTo@CCallerInformation@@SGJABUPICKER_CALLER_INFORMATION@@PAU2@@Z.c)
 */

void *__stdcall CFilePicker::GetCallerInformation(CFilePicker *this, struct PICKER_CALLER_INFORMATION *a2)
{
  return CCallerInformation::CopyTo((int)this + 128, (int)a2);
}
