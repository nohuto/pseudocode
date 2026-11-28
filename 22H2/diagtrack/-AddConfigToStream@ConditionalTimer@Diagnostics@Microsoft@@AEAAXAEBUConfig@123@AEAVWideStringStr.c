/*
 * XREFs of ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x1800A42E4
 * Callers:
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A4050 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BEA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
        Microsoft::Diagnostics::ConditionalTimer *this,
        const struct Microsoft::Diagnostics::ConditionalTimer::Config *a2,
        struct Microsoft::Diagnostics::WideStringStream *a3)
{
  unsigned __int64 *v5; // rax
  __int64 v6; // r8
  unsigned __int64 *v7; // rax
  __int64 v8; // r8
  unsigned __int64 *v9; // rax
  __int64 v10; // r8
  unsigned __int64 *v11; // rax
  __int64 v12; // r8
  unsigned __int64 *v13; // rax
  __int64 v14; // r8

  v5 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a3, L" AC: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v5, *(_DWORD *)a2, v6);
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a3, L" Bat: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v7, *((_DWORD *)a2 + 1), v8);
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a3, L" CostN: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, *((_DWORD *)a2 + 2), v10);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a3, L" ConnS: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v11, *((_DWORD *)a2 + 3), v12);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a3, L" Quiet: ");
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, *((_DWORD *)a2 + 4), v14);
}
