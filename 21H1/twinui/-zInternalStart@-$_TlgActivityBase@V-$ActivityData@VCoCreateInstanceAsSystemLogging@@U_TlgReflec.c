/*
 * XREFs of ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0CAAAAAAAAAAA@$04@@QAEXXZ @ 0x104083A7
 * Callers:
 *     ?zInternalStart@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1040835D (-zInternalStart@-$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?Instance@CoCreateInstanceAsSystemLogging@@KGPAV1@XZ @ 0x10153B0B (-Instance@CoCreateInstanceAsSystemLogging@@KGPAV1@XZ.c)
 */

ULONG __thiscall _TlgActivityBase<wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType>,35184372088832,5>::zInternalStart(
        char *this)
{
  _QWORD *v2; // ecx
  ULONG result; // eax

  v2 = (_QWORD *)*((_DWORD *)CoCreateInstanceAsSystemLogging::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u && _tlgKeywordOn(v2, 0x200000000000LL) )
  {
    result = EventActivityIdControl(3u, (LPGUID)(this + 8));
  }
  else
  {
    result = 0;
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 4) = 0;
    *((_DWORD *)this + 5) = 0;
  }
  *(_DWORD *)this = 1;
  return result;
}
