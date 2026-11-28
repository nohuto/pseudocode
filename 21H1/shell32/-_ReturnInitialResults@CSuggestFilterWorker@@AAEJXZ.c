/*
 * XREFs of ?_ReturnInitialResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B43F41
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x69B436BD (-_GetFilters@CSuggestFilterWorker@@AAEJPAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     _DPA_Sort@12 @ 0x6995D930 (_DPA_Sort@12.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B43379 (-_DeDupeResults@CSuggestFilterWorker@@AAEJXZ.c)
 */

int __thiscall CSuggestFilterWorker::_ReturnInitialResults(CSuggestFilterWorker *this)
{
  int (__thiscall *v2)(_DWORD, _DWORD, unsigned int *); // esi
  int Instance; // edi
  _DWORD *v4; // esi
  int v5; // edx
  int *v6; // eax
  int v7; // ecx
  int v8; // eax
  void *v9; // eax
  void *v10; // eax
  LPARAM v12; // [esp-4h] [ebp-20h]
  void **v13; // [esp+4h] [ebp-18h]
  _DWORD *v14; // [esp+Ch] [ebp-10h]
  void *v15; // [esp+10h] [ebp-Ch] BYREF
  unsigned int v16; // [esp+14h] [ebp-8h] BYREF

  v2 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 20) + 12);
  Instance = v2(v2, *((_DWORD *)this + 20), &v16);
  if ( Instance >= 0 )
  {
    if ( (int)v16 > 1 )
    {
      if ( *((_DWORD *)this + 27) )
      {
        LODWORD(v12) = this;
        DPA_Sort(*((HDPA *)this + 27), CSuggestFilterWorker::s_CompareFilter, v12);
      }
      Instance = CSuggestFilterWorker::_DeDupeResults(this, (int)v2);
    }
    if ( Instance >= 0 )
    {
      v4 = (_DWORD *)((char *)this + 112);
      v14 = (_DWORD *)((char *)this + 112);
      Instance = CEnumerableObjectCollection::CreateInstance(
                   (_DWORD *)this + 28,
                   (const struct _GUID *)HIDWORD(v12),
                   v13);
      v5 = 0;
      v15 = 0;
      if ( Instance >= 0 )
      {
        do
        {
          v6 = (int *)*((_DWORD *)this + 27);
          if ( v6 )
            v7 = *v6;
          else
            v7 = 0;
          if ( v5 >= v7 )
            break;
          v8 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v4 + 20))(
                 *(_DWORD *)(*(_DWORD *)*v4 + 20),
                 *v4,
                 *(_DWORD *)(v6[1] + 4 * v5));
          v4 = (_DWORD *)((char *)this + 112);
          Instance = v8;
          v5 = (int)v15 + 1;
          v15 = (char *)v15 + 1;
        }
        while ( v8 >= 0 );
        if ( Instance >= 0 )
        {
          v15 = 0;
          if ( *((_DWORD *)this + 26) )
          {
            Instance = CMarshaledInterface::_Unmarshal(
                         (CSuggestFilterWorker *)((char *)this + 104),
                         &_GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
                         &v15,
                         1);
            if ( Instance >= 0 )
            {
              v9 = v15;
              *((_DWORD *)this + 14) = 1;
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 24))(*(_DWORD *)(*(_DWORD *)v9 + 24), v9);
              v10 = v15;
              *((_DWORD *)this + 14) = 0;
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
            }
          }
          else
          {
            Instance = -2147467259;
          }
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v14 + 8))(*(_DWORD *)(*(_DWORD *)*v14 + 8), *v14);
          *v14 = 0;
        }
      }
    }
  }
  return Instance;
}
