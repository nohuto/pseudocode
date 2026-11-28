/*
 * XREFs of _dynamic_atexit_destructor_for__g_toastFactory__ @ 0x1017C760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl dynamic_atexit_destructor_for__g_toastFactory__()
{
  Microsoft::WRL::ComPtr<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>::InternalRelease((int *)&g_toastFactory);
}
