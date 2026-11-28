/*
 * XREFs of ?Next@CTopViewCommandEnumerator@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69AE2080
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AAEJXZ @ 0x69AE3084 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AAEJXZ.c)
 */

int __userpurge CTopViewCommandEnumerator::Next@<eax>(
        int a1@<esi>,
        struct _DPA **this,
        unsigned int a3,
        struct IExplorerCommand **a4,
        unsigned int *a5)
{
  int result; // eax
  unsigned int v7; // ecx
  struct _DPA *v8; // edx
  unsigned int v9; // esi
  _DWORD **Ptr; // eax
  INT_PTR v11; // [esp-8h] [ebp-14h]
  unsigned int v12; // [esp+8h] [ebp-4h]

  if ( a5 )
    *a5 = 0;
  result = CTopViewCommandEnumerator::_EnsureCommandDPA((CTopViewCommandEnumerator *)this);
  if ( result >= 0 )
  {
    result = 1;
    v7 = 0;
    v12 = 0;
    HIDWORD(v11) = a1;
    do
    {
      if ( a3 == v7 )
        break;
      v8 = this[14];
      v9 = v8 ? *(_DWORD *)v8 : 0;
      if ( (unsigned int)this[2] >= v9 )
        break;
      LODWORD(v11) = this[2];
      Ptr = (_DWORD **)g_pfn_DPA_GetPtr(v8, v11);
      result = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IExplorerCommand **))**Ptr)(
                 **Ptr,
                 Ptr,
                 &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 a4);
      v7 = v12;
      if ( result >= 0 )
      {
        v7 = v12 + 1;
        ++a4;
        ++v12;
      }
      this[2] = (struct _DPA *)((char *)this[2] + 1);
    }
    while ( result >= 0 );
    if ( a5 )
      *a5 = v7;
  }
  return result;
}
