/*
 * XREFs of ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPAX@Z @ 0x1013A650
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6GJ_N@Z@std@@QAE@XZ @ 0x10138465 (--1-$function@$$A6GJ_N@Z@std@@QAE@XZ.c)
 *     ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEXXZ @ 0x1024FC86 (--R-$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QBEXXZ.c)
 */

void __cdecl Concurrency::details::_TaskProcThunk::_Bridge(void *a1)
{
  std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(a1);
  if ( a1 )
  {
    std::function<long __stdcall (bool)>::~function<long __stdcall (bool)>(a1);
    operator delete(a1);
  }
}
