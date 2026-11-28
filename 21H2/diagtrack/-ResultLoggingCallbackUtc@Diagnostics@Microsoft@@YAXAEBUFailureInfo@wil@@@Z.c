/*
 * XREFs of ?ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x180114A40
 * Callers:
 *     <none>
 * Callees:
 *     ?LogError@BlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x180114A6C (-LogError@BlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ResultLoggingCallbackUtc(
        Microsoft::Diagnostics *this,
        const struct wil::FailureInfo *a2)
{
  const struct wil::FailureInfo *v3; // rdx

  Microsoft::Diagnostics::BlackBox::LogError((Microsoft::Diagnostics::BlackBox *)&qword_180394648, this);
  Microsoft::Diagnostics::ResultLoggingCallbackBase(this, v3);
}
