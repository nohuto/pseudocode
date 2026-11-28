/*
 * XREFs of ?GetCachedWordBreakerFromLCID@@YGJKW4WORDBREAKERFLAGS@@KABU_GUID@@PAPAX@Z @ 0x1030B374
 * Callers:
 *     ?SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z @ 0x1030F116 (-SHBreakText@@YGJKPAUtagTEXT_SOURCE@@PAUIWordSink@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z @ 0x10310CA5 (-_GetLanguageResourcePool@@YGJABU_GUID@@PAPAX@Z.c)
 */

int __userpurge GetCachedWordBreakerFromLCID@<eax>(int a1@<ecx>, int a2@<esi>, int a3, int a4, _DWORD *a5)
{
  int LanguageResourcePool; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-18h]
  void **v8; // [esp+4h] [ebp-14h]
  _BYTE v9[4]; // [esp+8h] [ebp-10h] BYREF
  int v10; // [esp+Ch] [ebp-Ch]
  int v11; // [esp+10h] [ebp-8h]
  _DWORD **v12; // [esp+14h] [ebp-4h] BYREF

  v10 = a1;
  *a5 = 0;
  LanguageResourcePool = _GetLanguageResourcePool(v7, v8);
  if ( LanguageResourcePool >= 0 )
  {
    LanguageResourcePool = (*(int (__thiscall **)(_DWORD, int, int, int, int, GUID *, _DWORD ***, _BYTE *, int))(*(_DWORD *)v11 + 12))(
                             *(_DWORD *)(*(_DWORD *)v11 + 12),
                             v11,
                             v10,
                             4,
                             260,
                             &_GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                             &v12,
                             v9,
                             a2);
    if ( LanguageResourcePool >= 0 )
    {
      LanguageResourcePool = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v12)(
                               **v12,
                               v12,
                               &_GUID_d53552c8_77e3_101a_b552_08002b33b0e6,
                               a5);
      ((void (__thiscall *)(_DWORD, _DWORD **))(*v12)[2])((*v12)[2], v12);
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  }
  return LanguageResourcePool;
}
