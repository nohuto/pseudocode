/*
 * XREFs of ??R_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_@@QBEJPAUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x10358ECF
 * Callers:
 *     ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_@@@CSearchSuggestionsProvider@@CGJPAUIObjectArray@@ABV_lambda_a8d5dfd6c92b39316b8e3e1a953aac77_@@@Z @ 0x10358C92 (--$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a8d5dfd6c92b39316b8e3e1a953a.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 */

int __thiscall _lambda_a8d5dfd6c92b39316b8e3e1a953aac77_::operator()(void *this, int a2, int a3)
{
  int v4; // esi
  DWORD Parameter[4]; // [esp+4h] [ebp-10h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, *(_DWORD *)(*(_DWORD *)this + 44));
  v4 = (*(int (__thiscall **)(_DWORD, _DWORD, int, int))(**(_DWORD **)(*(_DWORD *)this + 80) + 12))(
         *(_DWORD *)(**(_DWORD **)(*(_DWORD *)this + 80) + 12),
         *(_DWORD *)(*(_DWORD *)this + 80),
         a2,
         a3);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return v4;
}
