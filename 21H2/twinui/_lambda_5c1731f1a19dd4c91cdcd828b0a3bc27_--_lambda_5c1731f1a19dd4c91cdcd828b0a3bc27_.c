/*
 * XREFs of _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_ @ 0x180134010
 * Callers:
 *     ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x180134BD0 (-Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18012FC98 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

_QWORD *__fastcall lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_(
        _QWORD *a1,
        volatile int *a2,
        _QWORD *a3)
{
  __int64 v3; // r9
  _QWORD *v4; // r10
  signed __int64 v6; // rax
  signed __int64 v7; // rtt

  v3 = *(_QWORD *)a2;
  v4 = a3;
  *a1 = *(_QWORD *)a2;
  if ( v3 )
  {
    v6 = *(_QWORD *)(v3 + 152);
    while ( v6 >= 0 )
    {
      if ( (_DWORD)v6 != 0x7FFFFFFF )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 152), v6 + 1, v6);
        if ( v7 != v6 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v6 + 16), a2);
  }
LABEL_8:
  a1[1] = *v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 1);
  return a1;
}
