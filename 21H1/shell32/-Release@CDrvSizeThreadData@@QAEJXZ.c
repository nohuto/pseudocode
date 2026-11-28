/*
 * XREFs of ?Release@CDrvSizeThreadData@@QAEJXZ @ 0x69ADBC26
 * Callers:
 *     ?DrvSizeThreadProc@@YGKPAX@Z @ 0x69ADADE0 (-DrvSizeThreadProc@@YGKPAX@Z.c)
 *     ?_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC280 (-_DrvGeneralDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@CDriveProps@@QAEKXZ @ 0x69ADBBCD (-Release@CDriveProps@@QAEKXZ.c)
 */

int __thiscall CDrvSizeThreadData::Release(CDrvSizeThreadData *this)
{
  signed __int32 v2; // edi
  CDriveProps *v3; // ecx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v2 && this )
  {
    v3 = (CDriveProps *)*((_DWORD *)this + 8);
    if ( v3 )
      CDriveProps::Release(v3);
    operator delete(this);
  }
  return v2;
}
