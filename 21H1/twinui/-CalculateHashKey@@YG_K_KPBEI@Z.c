/*
 * XREFs of ?CalculateHashKey@@YG_K_KPBEI@Z @ 0x103FE34B
 * Callers:
 *     ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SG_KPAUHSTRING__@@@Z @ 0x103FE638 (-GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SG_KPAUHSTRIN.c)
 * Callees:
 *     <none>
 */

int __userpurge CalculateHashKey@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        unsigned __int64 a3,
        const unsigned __int8 *a4,
        unsigned int a5)
{
  int v5; // ebx
  int v6; // esi
  unsigned int v7; // edx
  int v8; // ecx
  int v9; // edi
  unsigned int v13; // [esp+10h] [ebp-8h]
  int i; // [esp+14h] [ebp-4h]

  v5 = 1344870721;
  v6 = a2;
  v7 = 0;
  v13 = 0;
  v8 = 949256761;
  for ( i = 949256761; v7 < a1; v13 = v7 )
  {
    v9 = ((__PAIR64__(i, v5) >> 2) + 2080 * __PAIR64__(v8, v5) + *(unsigned __int8 *)(v7 + v6)) >> 32;
    v5 ^= (__PAIR64__(i, v5) >> 2) + 2080 * v5 + *(unsigned __int8 *)(v7 + v6);
    v8 = v9 ^ i;
    v6 = a2;
    v7 = v13 + 1;
    i ^= v9;
  }
  return v5;
}
