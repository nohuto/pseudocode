/*
 * XREFs of ??1?$unordered_map@K_NU?$hash@K@utl@@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@@utl@@QAE@XZ @ 0x101D61E8
 * Callers:
 *     ?WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z @ 0x100C0030 (-WindowsSyncAndReport@CBamThrottleSettings@@AAEXHH@Z.c)
 *     ??0CBamThrottleSettings@@QAE@XZ @ 0x1011198A (--0CBamThrottleSettings@@QAE@XZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall utl::unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>>::~unordered_map<unsigned long,bool,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>>(
        void *this)
{
  int *v2; // edx
  int *v3; // ecx
  int v4; // eax

  while ( 1 )
  {
    v2 = *(int **)this;
    if ( *(void **)this == this )
      break;
    v3 = (int *)v2[1];
    v4 = *v2;
    *v3 = *v2;
    *(_DWORD *)(v4 + 4) = v3;
    operator delete(v2);
  }
  *((_DWORD *)this + 3) = 0;
  if ( *((_DWORD *)this + 2) )
    operator delete(*((void **)this + 2));
}
