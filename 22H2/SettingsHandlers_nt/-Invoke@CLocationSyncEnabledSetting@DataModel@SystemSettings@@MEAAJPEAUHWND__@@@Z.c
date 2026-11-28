/*
 * XREFs of ?Invoke@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801870D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::Invoke(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        HWND a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rdi
  unsigned int v6; // esi

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    v4[2] = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v4[2] = a2;
    v5 = v4;
    *(_OWORD *)v4 = *(_OWORD *)((char *)this + 184);
    if ( TrySubmitThreadpoolCallback((PTP_SIMPLE_CALLBACK)SystemSettings::DataModel::SetLocationSyncProc, v4, 0LL) )
    {
      v4 = 0LL;
      v5 = 0LL;
    }
    v6 = 0;
  }
  else
  {
    v6 = -2147024882;
    v5 = 0LL;
  }
  if ( v5 )
    operator delete(v4);
  return v6;
}
