/*
 * XREFs of ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x18035C100
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x1800176DC (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     DPA_Sort @ 0x1800B4700 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801E0000 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x18035CD10 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18035D044 (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18035D36C (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 */

__int64 __fastcall CSuggestFilterWorker::DoWork(CSuggestFilterWorker *this)
{
  CSuggestFilterWorker *v1; // rdi
  __int64 result; // rax
  struct _DPA *v4; // rcx
  const struct _GUID *v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  __int64 i; // r14
  __int64 v9; // rcx
  int v10; // edx
  int v11; // [rsp+20h] [rbp-18h] BYREF

  v1 = (CSuggestFilterWorker *)((char *)this - 8);
  result = CSuggestFilterWorker::_GetFilterResults((LPARAM)this - 8);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14), &v11);
    if ( (int)result >= 0 )
    {
      if ( v11 > 1 )
      {
        v4 = (struct _DPA *)*((_QWORD *)this + 19);
        if ( v4 )
          g_pfn_DPA_Sort(v4, CSuggestFilterWorker::s_CompareFilter, (LPARAM)v1);
        result = CSuggestFilterWorker::_DeDupeResults((LPARAM)v1);
      }
      if ( (int)result >= 0 )
      {
        if ( (*((_BYTE *)this + 68) & 1) != 0 )
          result = CSuggestFilterWorker::_CheckFilters(v1);
        if ( (int)result >= 0 )
        {
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
          {
            result = CEnumerableObjectCollection::CreateInstance(v6, v5, (void **)this + 20);
            if ( (int)result >= 0 )
            {
              v7 = 0;
              for ( i = 0LL; ; i += 8LL )
              {
                v9 = *((_QWORD *)this + 19);
                v10 = v9 ? *(_DWORD *)v9 : 0;
                if ( v7 >= v10 || (int)result < 0 )
                  break;
                result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 40LL))(
                           *((_QWORD *)this + 20),
                           *(_QWORD *)(i + *(_QWORD *)(v9 + 8)));
                ++v7;
              }
            }
          }
          else
          {
            return 2147500037LL;
          }
        }
      }
    }
  }
  return result;
}
