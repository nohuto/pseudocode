/*
 * XREFs of ?CreateInstance@CDropShadowAdorner@@SGJABU_GUID@@PAPAX@Z @ 0x698C35F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryInterface@CAdornerBase@@UAGJABU_GUID@@PAPAX@Z @ 0x698C5790 (-QueryInterface@CAdornerBase@@UAGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CDropShadowAdorner::CreateInstance(IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  CAdornerBase *v3; // eax
  CAdornerBase *v4; // esi
  int Interface; // edi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-30h]
  _BYTE v9[12]; // [esp+10h] [ebp-1Ch] BYREF
  CAdornerBase *v10; // [esp+1Ch] [ebp-10h]
  int v11; // [esp+28h] [ebp-4h]

  v10 = 0;
  v11 = 0;
  LODWORD(v8) = 76;
  ProcessHeap = GetProcessHeap();
  v3 = (CAdornerBase *)HeapAlloc(ProcessHeap, 8u, v8);
  v4 = v3;
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v3 = &CDropShadowAdorner::`vftable';
  *((_DWORD *)v3 + 10) = dword_69854DC8;
  *((_DWORD *)v3 + 1) = 1;
  *((_DWORD *)v3 + 11) = 191;
  v10 = v3;
  Interface = CAdornerBase::QueryInterface(v3, riid, ppv);
  v11 = 1;
  (*(void (__thiscall **)(_DWORD, CAdornerBase *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return Interface;
}
