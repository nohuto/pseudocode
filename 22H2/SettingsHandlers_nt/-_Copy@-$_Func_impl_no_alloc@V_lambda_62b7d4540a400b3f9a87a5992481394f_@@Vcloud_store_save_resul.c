/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z @ 0x1801A5000
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@AEBV0@@Z @ 0x18019E6A8 (--0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@AEBV0@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_Func_impl_no_alloc<_lambda_62b7d4540a400b3f9a87a5992481394f_,wil::cloud_store_save_result,>::_Copy(
        __int64 a1)
{
  char *v3; // [rsp+30h] [rbp+8h]

  v3 = (char *)operator new(0x118uLL);
  *(_QWORD *)v3 = &std::_Func_impl_no_alloc<_lambda_62b7d4540a400b3f9a87a5992481394f_,wil::cloud_store_save_result,>::`vftable';
  *(_OWORD *)(v3 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(v3 + 24) = *(_OWORD *)(a1 + 24);
  v3[40] = *(_BYTE *)(a1 + 40);
  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(
    (_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *)(v3 + 48),
    (const struct _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *)(a1 + 48));
  return v3;
}
