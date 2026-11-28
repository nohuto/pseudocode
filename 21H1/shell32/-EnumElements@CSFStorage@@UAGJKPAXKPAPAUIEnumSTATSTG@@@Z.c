/*
 * XREFs of ?EnumElements@CSFStorage@@UAGJKPAXKPAPAUIEnumSTATSTG@@@Z @ 0x69C433E0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CSFStorageEnum@@IAE@PAVCSFStorage@@@Z @ 0x69C43285 (--0CSFStorageEnum@@IAE@PAVCSFStorage@@@Z.c)
 */

int __stdcall CSFStorage::EnumElements(
        CSFStorage *this,
        unsigned int a2,
        void *a3,
        unsigned int a4,
        struct IEnumSTATSTG **a5)
{
  CSFStorageEnum *v5; // eax
  struct IEnumSTATSTG *v6; // edx

  v5 = (CSFStorageEnum *)operator new(0x10u);
  v6 = 0;
  if ( v5 )
    v6 = (struct IEnumSTATSTG *)CSFStorageEnum::CSFStorageEnum(v5, (CSFStorage *)((char *)this - 4));
  *a5 = v6;
  return v6 != 0 ? 0 : -2147024882;
}
