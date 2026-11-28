/*
 * XREFs of ?SetSize@ShStrA@@QEAAJK@Z @ 0x180545028
 * Callers:
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x1805450CC (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B46BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x1800C4A8C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180544FEC (-Reset@ShStrA@@QEAAXXZ.c)
 */

__int64 __fastcall ShStrA::SetSize(ShStrA *this, unsigned int a2)
{
  unsigned int v2; // edi
  int v3; // esi
  char *v5; // rbx
  char *v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 20);
  v3 = 0;
  if ( a2 > v2 )
  {
    do
      v2 *= 4;
    while ( a2 > v2 );
    if ( v2 != *((_DWORD *)this + 20) )
    {
      v7 = 0LL;
      if ( is_mul_ok(v2, 1uLL) )
      {
        v3 = CTLocalAllocPolicy::Alloc(this, 64, v2, (void **)&v7);
        if ( v3 >= 0 )
        {
          v5 = v7;
          v3 = StringCchCopyA(v7, v2, *((const char **)this + 9));
          ShStrA::Reset(this);
          *((_DWORD *)this + 20) = v2;
          *((_QWORD *)this + 9) = v5;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v3;
}
