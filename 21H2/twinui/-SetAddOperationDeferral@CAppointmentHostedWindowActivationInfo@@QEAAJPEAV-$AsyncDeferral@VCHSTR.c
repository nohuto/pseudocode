/*
 * XREFs of ?SetAddOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@VCHSTRINGResult@Internal@Windows@@@Internal@Windows@@@Z @ 0x180163D08
 * Callers:
 *     ??R_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x18015DFB4 (--R_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_dc728b106c3cd02111e132170fdb9489_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x18015E278 (--R_lambda_dc728b106c3cd02111e132170fdb9489_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetAddOperationDeferral(__int64 a1, _QWORD *a2)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  if ( *(_DWORD *)(a1 + 200) )
    return 2147549183LL;
  *(_DWORD *)(a1 + 200) = 1;
  v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *v5 = *a2;
    v5[1] = a2[1];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5 + 1);
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)(a1 + 208) = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
