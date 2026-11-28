/*
 * XREFs of ??1?$list@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18003186C
 * Callers:
 *     __lambda_baa00af4a7084c8b9394c44978f94fed_::operator()_::_1_::dtor$3 @ 0x18022D014 (__lambda_baa00af4a7084c8b9394c44978f94fed_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::list<std::pair<long const,std::wstring>>::~list<std::pair<long const,std::wstring>>(void **a1)
{
  void **v1; // rdx
  char **v3; // rdi
  char *v4; // rbx

  v1 = (void **)*a1;
  **((_QWORD **)*a1 + 1) = 0LL;
  v3 = (char **)*v1;
  if ( *v1 )
  {
    do
    {
      v4 = *v3;
      std::wstring::~wstring(v3 + 3);
      operator delete(v3);
      v3 = (char **)v4;
    }
    while ( v4 );
  }
  operator delete(*a1);
}
