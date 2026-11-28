/*
 * XREFs of ?CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z @ 0x18037C278
 * Callers:
 *     ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x18037C0F4 (-CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x18037C348 (-CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D548 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18002E0EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x18037C5B8 (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 */

__int64 __fastcall CopyStringArray(void *a1, unsigned __int16 **a2, unsigned __int16 ***a3, unsigned int *a4)
{
  unsigned int v4; // edi
  int v8; // ebx
  unsigned int v9; // ebp
  unsigned __int64 v10; // r9
  const unsigned __int16 *v11; // r8
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-28h]

  v4 = (unsigned int)a1;
  *a4 = 0;
  *a3 = 0LL;
  if ( is_mul_ok((unsigned int)a1, 8uLL) )
  {
    v8 = CTCoAllocPolicy::Alloc(a1, 1, 8LL * (unsigned int)a1, (void **)a3);
    if ( v8 >= 0 )
    {
      v9 = 0;
      do
      {
        if ( v9 >= v4 )
          break;
        v10 = -1LL;
        v11 = a2[v9];
        do
          ++v10;
        while ( v11[v10] );
        v12 = _AllocStringWorker<CTCoAllocPolicy>((void *)v9, (__int64)&(*a3)[v9], v11, v10, v14, (void **)&(*a3)[v9]);
        ++v9;
        v8 = v12;
      }
      while ( v12 >= 0 );
      if ( v8 < 0 )
      {
        FreeStringArray(v4, *a3);
        *a3 = 0LL;
      }
      else
      {
        *a4 = v4;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v8;
}
