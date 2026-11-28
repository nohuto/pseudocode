/*
 * XREFs of ??0shared_cloud_store_state@details@wil@@QAE@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PAUIUser@System@7@PAUIWebAccount@Credentials@Security@7@PBG@Z @ 0x1029829E
 * Callers:
 *     ??$?0AAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAAPBG@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QAE@AAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QA$$T1AAPBG@Z @ 0x10293558 (--$-0AAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAAPBG@-$_Ref_count_obj@Vshared_.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall wil::details::shared_cloud_store_state::shared_cloud_store_state(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        WCHAR *Src)
{
  WCHAR *v6; // eax
  _DWORD *result; // eax

  *this = a2;
  this[1] = a3;
  if ( a3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
  this[2] = a4;
  if ( a4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a4 + 4))(*(_DWORD *)(*(_DWORD *)a4 + 4), a4);
  v6 = Src;
  if ( !Src )
    v6 = (WCHAR *)&pszDefault;
  std::wstring::wstring(this + 3, v6);
  this[9] = 0;
  result = this;
  this[10] = 0;
  return result;
}
