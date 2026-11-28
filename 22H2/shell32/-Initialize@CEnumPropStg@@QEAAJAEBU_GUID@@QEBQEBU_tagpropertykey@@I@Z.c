/*
 * XREFs of ?Initialize@CEnumPropStg@@QEAAJAEBU_GUID@@QEBQEBU_tagpropertykey@@I@Z @ 0x1800FF500
 * Callers:
 *     ?SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1800FF3BC (-SHCreateEnumPropStg@@YAJAEBU_GUID@@QEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B46BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CEnumPropStg::Initialize(
        CEnumPropStg *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *const *const a3,
        unsigned int a4)
{
  _QWORD *v5; // r14
  __int64 v6; // rsi
  int v9; // r8d
  _QWORD *v10; // r9
  __int64 v11; // rax

  v5 = (_QWORD *)((char *)this + 40);
  v6 = a4;
  *(struct _GUID *)((char *)this + 12) = *a2;
  *((_QWORD *)this + 5) = 0LL;
  if ( is_mul_ok(a4, 4uLL) )
  {
    v9 = CTLocalAllocPolicy::Alloc(this, 64, 4LL * a4, (void **)this + 5);
    if ( v9 >= 0 && a4 )
    {
      do
      {
        v10 = *a3;
        v11 = *(_QWORD *)((char *)this + 12) - **(_QWORD **)a3;
        if ( !v11 )
          v11 = *(_QWORD *)((char *)this + 20) - v10[1];
        if ( !v11 && *((_DWORD *)this + 8) < a4 )
          *(_DWORD *)(*v5 + 4LL * (unsigned int)(*((_DWORD *)this + 8))++) = *((_DWORD *)v10 + 4);
        ++a3;
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
