/*
 * XREFs of ?_DeDupeResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B43379
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UAGJXZ @ 0x69B42730 (-DoWork@CSuggestFilterWorker@@UAGJXZ.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AAEJXZ @ 0x69B43F41 (-_ReturnInitialResults@CSuggestFilterWorker@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     ?s_CompareFilter@CSuggestFilterWorker@@SGHPAUIFilterWorkerItem@@0J@Z @ 0x69B44080 (-s_CompareFilter@CSuggestFilterWorker@@SGHPAUIFilterWorkerItem@@0J@Z.c)
 */

int __usercall CSuggestFilterWorker::_DeDupeResults@<eax>(CSuggestFilterWorker *this@<ecx>, int a2@<esi>)
{
  int *v3; // eax
  int v4; // eax
  int v5; // edi
  _DWORD *v6; // eax
  int v7; // ecx
  int v8; // eax
  void *v9; // esi
  LPARAM v11; // [esp-Ch] [ebp-10h]

  v3 = (int *)*((_DWORD *)this + 27);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 )
  {
    v5 = 1;
    HIDWORD(v11) = a2;
    while ( 1 )
    {
      v6 = (_DWORD *)*((_DWORD *)this + 27);
      v7 = v6 ? *v6 : 0;
      if ( v5 >= v7 )
        break;
      v8 = v6[1];
      LODWORD(v11) = this;
      v9 = *(void **)(v8 + 4 * v5);
      if ( !CSuggestFilterWorker::s_CompareFilter(*(void **)(v8 + 4 * v5 - 4), v9, v11) )
      {
        g_pfn_DPA_DeletePtr(*((HDPA *)this + 27), v5);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        --v5;
      }
      ++v5;
    }
  }
  return 0;
}
