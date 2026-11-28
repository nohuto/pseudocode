/*
 * XREFs of ??4?$shared_ptr@Vsrwlock@wil@@@std@@QAEAAV01@$$QAV01@@Z @ 0x10101C65
 * Callers:
 *     ?SubscribeToServices@CRudeWindowManager@@UAGJPAUIServiceProvider@@@Z @ 0x10101AE0 (-SubscribeToServices@CRudeWindowManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QAEJPAUIRudeWindowWin32Functions@@@Z @ 0x101039DF (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QAEJPAUIRudeWindowWin32Functions@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

_DWORD *__thiscall std::shared_ptr<wil::srwlock>::operator=(_DWORD *this, int *a2)
{
  int v3; // edx
  int v4; // edi
  int v5; // eax
  std::_Ref_count_base *v6; // ecx
  char v8; // [esp+8h] [ebp-8h] BYREF

  v3 = 0;
  v4 = 0;
  if ( &v8 != (char *)a2 )
  {
    v5 = a2[1];
    v4 = *a2;
    a2[1] = 0;
    *a2 = 0;
    v3 = v5;
  }
  v6 = (std::_Ref_count_base *)this[1];
  this[1] = v3;
  *this = v4;
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return this;
}
