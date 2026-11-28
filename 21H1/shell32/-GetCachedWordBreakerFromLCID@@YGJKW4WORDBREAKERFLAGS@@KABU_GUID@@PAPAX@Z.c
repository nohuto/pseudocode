/*
 * XREFs of ?GetCachedWordBreakerFromLCID@@YGJKW4WORDBREAKERFLAGS@@KABU_GUID@@PAPAX@Z @ 0x69A5DBB8
 * Callers:
 *     ?SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z @ 0x69A601E2 (-SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z.c)
 *     ?Init@CACWordBreaker@@QAEJXZ @ 0x69C553A0 (-Init@CACWordBreaker@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z @ 0x69A619AA (-_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall GetCachedWordBreakerFromLCID(void *this, int a2, int a3, _DWORD *a4)
{
  int LanguageResourcePool; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-1Ch]
  void **v7; // [esp+4h] [ebp-18h]
  void *v9; // [esp+Ch] [ebp-10h]
  void *v10; // [esp+10h] [ebp-Ch]

  *a4 = 0;
  LanguageResourcePool = _GetLanguageResourcePool(v6, v7);
  if ( LanguageResourcePool >= 0 )
  {
    LanguageResourcePool = (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v9 + 12))(*(_DWORD *)(*(_DWORD *)v9 + 12));
    if ( LanguageResourcePool >= 0 )
    {
      LanguageResourcePool = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v10)(
                               **(_DWORD **)v10,
                               v10,
                               &_GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                               a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8));
  }
  return LanguageResourcePool;
}
