/*
 * XREFs of ?DoWork@CSuggestFilterWorker@@UAGJXZ @ 0x69B42730
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IAEHXZ @ 0x698BF015 (-_ShouldContinue@CFrameWorkItem@@IAEHXZ.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AAEJXZ @ 0x69B430B8 (-_CheckFilters@CSuggestFilterWorker@@AAEJXZ.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B43379 (-_DeDupeResults@CSuggestFilterWorker@@AAEJXZ.c)
 *     ?_GetFilterResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B435D3 (-_GetFilterResults@CSuggestFilterWorker@@AAEJXZ.c)
 */

int __userpurge CSuggestFilterWorker::DoWork@<eax>(int a1@<esi>, CSuggestFilterWorker *this)
{
  CSuggestFilterWorker *v2; // ebx
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int *); // ecx
  _DWORD *v5; // esi
  int i; // ebx
  _DWORD *v7; // ecx
  int v8; // edx
  LPARAM v9; // [esp-8h] [ebp-18h]
  void **v10; // [esp+0h] [ebp-10h]
  unsigned int v11; // [esp+8h] [ebp-8h] BYREF

  v2 = (CSuggestFilterWorker *)((char *)this - 4);
  result = CSuggestFilterWorker::_GetFilterResults((CSuggestFilterWorker *)((char *)this - 4));
  if ( result >= 0 )
  {
    HIDWORD(v9) = a1;
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 19) + 12);
    result = v4(v4, *((_DWORD *)this + 19), &v11);
    if ( result >= 0 )
    {
      if ( (int)v11 > 1 )
      {
        if ( *((_DWORD *)this + 26) )
        {
          LODWORD(v9) = (char *)this - 4;
          DPA_Sort(*((HDPA *)this + 26), CSuggestFilterWorker::s_CompareFilter, v9);
        }
        result = CSuggestFilterWorker::_DeDupeResults(v2);
      }
      if ( result >= 0 )
      {
        if ( (*((_BYTE *)this + 44) & 1) != 0 )
          result = CSuggestFilterWorker::_CheckFilters(v2);
        if ( result >= 0 )
        {
          if ( CFrameWorkItem::_ShouldContinue(this) )
          {
            v5 = (_DWORD *)((char *)this + 108);
            result = CEnumerableObjectCollection::CreateInstance(
                       (_DWORD *)this + 27,
                       (const struct _GUID *)HIDWORD(v9),
                       v10);
            if ( result >= 0 )
            {
              for ( i = 0; ; ++i )
              {
                v7 = (_DWORD *)*((_DWORD *)this + 26);
                v8 = v7 ? *v7 : 0;
                if ( i >= v8 || result < 0 )
                  break;
                result = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v5 + 20))(
                           *(_DWORD *)(*(_DWORD *)*v5 + 20),
                           *v5,
                           *(_DWORD *)(v7[1] + 4 * i));
                v5 = (_DWORD *)((char *)this + 108);
              }
            }
          }
          else
          {
            return -2147467259;
          }
        }
      }
    }
  }
  return result;
}
