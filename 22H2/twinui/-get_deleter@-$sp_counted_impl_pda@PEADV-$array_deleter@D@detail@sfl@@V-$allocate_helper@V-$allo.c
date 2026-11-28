/*
 * XREFs of ?get_deleter@?$sp_counted_impl_pda@PEADV?$array_deleter@D@detail@sfl@@V?$allocate_helper@V?$allocator@D@std@@DD@23@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x1800E02C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z @ 0x1800BA184 (-__crtTypeinfoOperatorEquality_Stub@@YAHAEBVtype_info@@0@Z.c)
 */

__int64 __fastcall boost::detail::sp_counted_impl_pda<char *,sfl::detail::array_deleter<char>,sfl::detail::allocate_helper<std::allocator<char>,char,char>>::get_deleter(
        __int64 a1,
        const struct type_info *a2)
{
  return (a1 + 24) & -(__int64)((unsigned int)__crtTypeinfoOperatorEquality_Stub(
                                                a2,
                                                (const struct type_info *)&sfl::detail::array_deleter<char> `RTTI Type Descriptor') != 0);
}
