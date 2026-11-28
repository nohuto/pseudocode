/*
 * XREFs of ??4?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x101B77E5
 * Callers:
 *     _lambda_3516b999bf440bc1ddc6057a31bc3d0b_::operator() @ 0x1012D2E3 (_lambda_3516b999bf440bc1ddc6057a31bc3d0b_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::operator=(int *this, int *a2)
{
  int v3; // edx
  int v4; // ecx

  v3 = *a2;
  *a2 = 0;
  v4 = *this;
  *this = v3;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return this;
}
