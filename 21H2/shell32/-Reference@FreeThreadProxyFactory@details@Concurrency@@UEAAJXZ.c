/*
 * XREFs of ?Reference@FreeThreadProxyFactory@details@Concurrency@@UEAAJXZ @ 0x1800DDB40
 * Callers:
 *     sub_180156810 @ 0x180156810 (sub_180156810.c)
 *     sub_180156820 @ 0x180156820 (sub_180156820.c)
 *     sub_180156830 @ 0x180156830 (sub_180156830.c)
 *     sub_180158710 @ 0x180158710 (sub_180158710.c)
 *     sub_180158720 @ 0x180158720 (sub_180158720.c)
 *     sub_180158730 @ 0x180158730 (sub_180158730.c)
 *     sub_180158740 @ 0x180158740 (sub_180158740.c)
 *     sub_180158750 @ 0x180158750 (sub_180158750.c)
 *     sub_180158760 @ 0x180158760 (sub_180158760.c)
 *     sub_1801598F0 @ 0x1801598F0 (sub_1801598F0.c)
 *     sub_180159900 @ 0x180159900 (sub_180159900.c)
 *     sub_180159910 @ 0x180159910 (sub_180159910.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Concurrency::details::FreeThreadProxyFactory::Reference(
        Concurrency::details::FreeThreadProxyFactory *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 20);
}
