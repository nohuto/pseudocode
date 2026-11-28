/*
 * XREFs of ?Clone@CACLHistory@@UAGJPAPAUIEnumString@@@Z @ 0x69BA7070
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??1CACLHistory@@IAE@XZ @ 0x69BA6FD0 (--1CACLHistory@@IAE@XZ.c)
 *     ?Reset@CACLHistory@@UAGJXZ @ 0x69BA7270 (-Reset@CACLHistory@@UAGJXZ.c)
 */

int __stdcall CACLHistory::Clone(CACLHistory *this, struct IEnumString **a2)
{
  HANDLE ProcessHeap; // eax
  struct IEnumString *v3; // eax
  struct IEnumString *v4; // esi
  int v5; // ebx
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-20h]
  _BYTE v10[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v9) = 36;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v3 = (struct IEnumString *)HeapAlloc(ProcessHeap, 8u, v9);
  v4 = v3;
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v3->__vftable = (IEnumString_vtbl *)&CACLHistory::`vftable';
  v3[1].__vftable = (IEnumString_vtbl *)1;
  v3[8].__vftable = (IEnumString_vtbl *)0x10000;
  v3[2].__vftable = 0;
  v3[3].__vftable = 0;
  v3[4].__vftable = 0;
  v5 = CACLHistory::Reset((CACLHistory *)v3);
  if ( v5 >= 0 )
  {
    *a2 = v4;
  }
  else if ( v4[1].__vftable-- == (IEnumString_vtbl *)1 )
  {
    CACLHistory::~CACLHistory((CACLHistory *)v4);
    operator delete(v4);
  }
  return v5;
}
