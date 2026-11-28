/*
 * XREFs of ?BindToItem@CDynamicStorage@@UAGJPBGABU_GUID@@PAPAX@Z @ 0x69B9E370
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CDynamicStorage::BindToItem(
        CDynamicStorage *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  int v5; // eax
  PVOID Ptr; // esi
  struct _DPA *v8; // [esp-18h] [ebp-38h]
  INT_PTR v9; // [esp-4h] [ebp-24h]
  UINT v10; // [esp+0h] [ebp-20h]
  const struct _GUID *v11; // [esp+0h] [ebp-20h]
  const struct _GUID *v12; // [esp+4h] [ebp-1Ch]
  _DWORD pFind[3]; // [esp+10h] [ebp-10h] BYREF

  v4 = -2147287038;
  pFind[0] = a2;
  *a4 = 0;
  v8 = (struct _DPA *)*((_DWORD *)this + 3);
  pFind[1] = 0;
  pFind[2] = 0;
  v5 = g_pfn_DPA_Search(v8, pFind, 0, CDynamicStorage::s_DataCompare, 0LL, v10);
  if ( v5 != -1 )
  {
    LODWORD(v9) = v5;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 3), v9);
    if ( Ptr && IsEqualGUID(v11, v12) )
      return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))Ptr + 1))(
               ***((_DWORD ***)Ptr + 1),
               *((_DWORD *)Ptr + 1),
               a3,
               a4);
    else
      return -2147467262;
  }
  return v4;
}
