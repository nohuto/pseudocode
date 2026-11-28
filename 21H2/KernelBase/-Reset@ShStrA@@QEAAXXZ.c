/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x18006D918
 * Callers:
 *     UrlHashW @ 0x180001410 (UrlHashW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180020F90 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeA @ 0x18006D5E0 (UrlUnescapeA.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18006D87C (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800E7EEC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800E86D0 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800E88F0 (UrlApplySchemeA.c)
 *     UrlCanonicalizeA @ 0x1800E8A50 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x1800E8E50 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800E8FB0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800E9540 (UrlGetPartA.c)
 * Callees:
 *     LocalFree @ 0x1800319F0 (LocalFree.c)
 */

void __fastcall ShStrA::Reset(ShStrA *this)
{
  ShStrA *v2; // rcx

  v2 = (ShStrA *)*((_QWORD *)this + 9);
  if ( v2 != this )
    LocalFree(v2);
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 9) = this;
  *((_DWORD *)this + 20) = 65;
}
