/*
 * XREFs of ?GetMarshalSizeMax@CCommonParentUndoUnit@@UAGJABU_GUID@@PAXK1KPAK@Z @ 0x69AD1D90
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CCommonParentUndoUnit::GetMarshalSizeMax@<eax>(
        int a1@<esi>,
        CCommonParentUndoUnit *this,
        const struct _GUID *a3,
        void *a4,
        DWORD dwDestContext,
        void *a6,
        DWORD mshlflags,
        unsigned int *a8)
{
  HRESULT MarshalSizeMax; // edx
  DWORD v9; // ebx
  int v10; // esi
  ULONG v11; // eax
  struct _DPA *v12; // ecx
  IUnknown *Ptr; // eax
  ULONG v14; // esi
  INT_PTR v16; // [esp-8h] [ebp-2Ch]
  int v17; // [esp+10h] [ebp-14h]
  int v18; // [esp+14h] [ebp-10h]
  ULONG v19; // [esp+18h] [ebp-Ch]
  ULONG pulSize; // [esp+1Ch] [ebp-8h] BYREF

  MarshalSizeMax = 0;
  v9 = dwDestContext;
  if ( dwDestContext != 3 && dwDestContext )
    return -2147467263;
  HIDWORD(v16) = a1;
  v10 = 0;
  v11 = 2;
  *a8 = 2;
  v19 = 0;
  while ( 1 )
  {
    v17 = v10;
    v12 = (struct _DPA *)*((_DWORD *)this + 6);
    if ( v12 )
    {
      v18 = *(_DWORD *)v12;
      v9 = dwDestContext;
    }
    else
    {
      v18 = 0;
    }
    if ( v10 >= v18 )
      break;
    LODWORD(v16) = v10;
    Ptr = (IUnknown *)g_pfn_DPA_GetPtr(v12, v16);
    pulSize = 0;
    MarshalSizeMax = CoGetMarshalSizeMax(&pulSize, &IID_IOleUndoUnit, Ptr, v9, a6, mshlflags);
    if ( MarshalSizeMax < 0 || (v14 = pulSize) == 0 )
    {
      v11 = 0;
      break;
    }
    v11 = pulSize + *a8;
    *a8 = v11;
    if ( v14 > v19 )
      v19 = v14;
    v10 = v17 + 1;
  }
  *a8 = v11 + 2 * v19;
  return MarshalSizeMax;
}
