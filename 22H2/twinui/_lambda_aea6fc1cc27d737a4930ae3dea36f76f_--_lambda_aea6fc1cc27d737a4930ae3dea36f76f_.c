/*
 * XREFs of _lambda_aea6fc1cc27d737a4930ae3dea36f76f_::_lambda_aea6fc1cc27d737a4930ae3dea36f76f_ @ 0x1800C7F6C
 * Callers:
 *     ?WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z @ 0x1802DFDD0 (-WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800C1B00 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall lambda_aea6fc1cc27d737a4930ae3dea36f76f_::_lambda_aea6fc1cc27d737a4930ae3dea36f76f_(
        __int64 a1,
        volatile int *a2,
        _OWORD *a3)
{
  __int64 v3; // r10
  _OWORD *v4; // r11
  __int64 v5; // rcx
  __int64 result; // rax

  v3 = a1;
  v4 = a3;
  v5 = *(_QWORD *)a2;
  *(_QWORD *)v3 = *(_QWORD *)a2;
  if ( v5 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v5 + 196), a2);
  result = v3;
  *(_OWORD *)(v3 + 8) = *v4;
  return result;
}
