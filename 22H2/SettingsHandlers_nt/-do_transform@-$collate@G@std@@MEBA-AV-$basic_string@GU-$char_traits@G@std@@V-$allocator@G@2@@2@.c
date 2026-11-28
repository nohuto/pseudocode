/*
 * XREFs of ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x1800C5950
 * Callers:
 *     <none>
 * Callees:
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1800C5A60 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::collate<unsigned short>::do_transform(
        const _Collvec *a1,
        _QWORD *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  const _Collvec *v7; // rdi
  wchar_t *v8; // rax
  wchar_t *v9; // rcx
  size_t v10; // rax

  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  if ( a4 - a3 )
  {
    v7 = a1 + 1;
    do
    {
      std::wstring::resize(a2);
      v8 = (wchar_t *)a2;
      if ( a2[3] >= 8uLL )
        v8 = (wchar_t *)*a2;
      v9 = (wchar_t *)a2;
      if ( a2[3] >= 8uLL )
        v9 = (wchar_t *)*a2;
      v10 = _Wcsxfrm(v9, &v8[a2[2]], a3, a4, v7);
    }
    while ( v10 > a2[2] && v10 );
  }
  std::wstring::resize(a2);
  return a2;
}
