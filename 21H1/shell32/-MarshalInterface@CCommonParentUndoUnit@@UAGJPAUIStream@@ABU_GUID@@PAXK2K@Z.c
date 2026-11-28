/*
 * XREFs of ?MarshalInterface@CCommonParentUndoUnit@@UAGJPAUIStream@@ABU_GUID@@PAXK2K@Z @ 0x69AD2030
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge CCommonParentUndoUnit::MarshalInterface@<eax>(
        int a1@<edi>,
        CCommonParentUndoUnit *this,
        IStream *pstm,
        const struct _GUID *a4,
        void *a5,
        DWORD dwDestContext,
        void *a7,
        DWORD mshlflags)
{
  HRESULT result; // eax
  int *v9; // eax
  int v10; // eax
  int i; // edi
  struct _DPA *v12; // ecx
  int v13; // edx
  IUnknown *Ptr; // eax
  INT_PTR v15; // [esp-8h] [ebp-1Ch]
  int pv; // [esp+Ch] [ebp-8h] BYREF

  if ( dwDestContext != 3 && dwDestContext )
    return -2147467263;
  v9 = (int *)*((_DWORD *)this + 6);
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  HIDWORD(v15) = a1;
  pv = v10;
  result = IStream_Write(pstm, &pv, 4u);
  for ( i = 0; result >= 0; ++i )
  {
    v12 = (struct _DPA *)*((_DWORD *)this + 6);
    v13 = v12 ? *(_DWORD *)v12 : 0;
    if ( i >= v13 )
      break;
    LODWORD(v15) = i;
    Ptr = (IUnknown *)g_pfn_DPA_GetPtr(v12, v15);
    result = CoMarshalInterface(pstm, &IID_IOleUndoUnit, Ptr, dwDestContext, a7, mshlflags);
  }
  return result;
}
