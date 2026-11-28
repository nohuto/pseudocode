/*
 * XREFs of ?GetLock@CGlobalRudeWindowManager@@UAG?AV?$shared_ptr@Vsrwlock@wil@@@std@@XZ @ 0x10101C20
 * Callers:
 *     ?SubscribeToServices@CRudeWindowManager@@UAGJPAUIServiceProvider@@@Z @ 0x10101AE0 (-SubscribeToServices@CRudeWindowManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 */

_DWORD *__stdcall CGlobalRudeWindowManager::GetLock(int a1, _DWORD *a2)
{
  int v2; // ebx
  int v3; // edi
  std::_Ref_count_base *v4; // ecx
  _DWORD *result; // eax

  v2 = *(_DWORD *)(a1 + 416);
  v3 = *(_DWORD *)(a1 + 420);
  *a2 = 0;
  a2[1] = 0;
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
    v4 = (std::_Ref_count_base *)a2[1];
    if ( v4 )
      std::_Ref_count_base::_Decref(v4);
  }
  a2[1] = v3;
  result = a2;
  *a2 = v2;
  return result;
}
