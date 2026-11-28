/*
 * XREFs of ?GetDisplayName@CPropertyUI@@UAGJABU_GUID@@KKPAGK@Z @ 0x69BB6B20
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?PUIGetDisplayName@@YGJABU_tagpropertykey@@PAGK@Z @ 0x69BB6C00 (-PUIGetDisplayName@@YGJABU_tagpropertykey@@PAGK@Z.c)
 */

int __stdcall CPropertyUI::GetDisplayName(
        CPropertyUI *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        struct _tagpropertykey *a6)
{
  unsigned __int16 *v7; // [esp+0h] [ebp-20h]
  unsigned int v8; // [esp+4h] [ebp-1Ch]

  return PUIGetDisplayName(a6, v7, v8);
}
