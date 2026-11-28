/*
 * XREFs of ?CreateInstance@CSprocketsAdorner@@SGJABU_GUID@@PAPAX@Z @ 0x698F6FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CSprocketsAdorner::CreateInstance(const struct _GUID *a1, void **a2)
{
  HANDLE ProcessHeap; // eax
  _DWORD **v3; // eax
  _DWORD **v4; // ebx
  int v5; // edi
  void *v7; // ecx
  SIZE_T v8; // [esp-4h] [ebp-30h]
  _BYTE v9[12]; // [esp+10h] [ebp-1Ch] BYREF
  _DWORD **v10; // [esp+1Ch] [ebp-10h]
  int v11; // [esp+28h] [ebp-4h]

  v10 = 0;
  v11 = 0;
  LODWORD(v8) = 388;
  ProcessHeap = GetProcessHeap();
  v3 = (_DWORD **)HeapAlloc(ProcessHeap, 8u, v8);
  v4 = v3;
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v9);
    _CxxThrowException(v7, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v3 = &CSprocketsAdorner::`vftable';
  v10 = v3;
  v3[1] = (_DWORD *)1;
  v3[10] = dword_69854DC8;
  v3[11] = (_DWORD *)191;
  v3[37] = dword_69854DC8;
  v3[28] = (_DWORD *)1;
  v3[27] = &CDropShadowAdorner::`vftable';
  v3[38] = (_DWORD *)191;
  v5 = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v3)(**v3, v3, a1, a2);
  v11 = 1;
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v4)[2])((*v4)[2], v4);
  return v5;
}
