/*
 * XREFs of wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__&_::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__&_ @ 0x18009F3B0
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x18001C3D0 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x18012D3D8 (--0IFunctor@details@wil@@QEAA@XZ.c)
 */

wil::details::IFunctor *__fastcall wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____(
        wil::details::IFunctor *a1,
        __int64 a2)
{
  wil::details::IFunctor::IFunctor(a1);
  *((_QWORD *)a1 + 1) = a2;
  *(_QWORD *)a1 = &off_18045EBC8;
  return a1;
}
