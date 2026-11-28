/*
 * XREFs of ?Save@CFilterCondition@@UAGJPAUIStream@@H@Z @ 0x10325D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DPA_GetPtr@8 @ 0x10124620 (_DPA_GetPtr@8.c)
 *     ?IUnknown_SaveKnownImplToStream@@YGJPAUIStream@@PBQBU_GUID@@IPAUIUnknown@@@Z @ 0x10324A62 (-IUnknown_SaveKnownImplToStream@@YGJPAUIStream@@PBQBU_GUID@@IPAUIUnknown@@@Z.c)
 *     ?IUnknown_SaveToStream@@YGJPAUIStream@@HPAUIUnknown@@@Z @ 0x10324B1A (-IUnknown_SaveToStream@@YGJPAUIStream@@HPAUIUnknown@@@Z.c)
 */

HRESULT __userpurge CFilterCondition::Save@<eax>(
        unsigned int a1@<ebx>,
        struct IUnknown *a2@<esi>,
        CFilterCondition *this,
        struct IStream *a4,
        int a5)
{
  HRESULT v5; // edi
  unsigned int v6; // ebx
  IStream *v7; // eax
  struct IStream *v8; // ecx
  IStream *v9; // esi
  unsigned int *v10; // eax
  unsigned int v11; // eax
  IStream *v12; // eax
  struct IStream *Ptr; // eax
  INT_PTR v15; // [esp-Ch] [ebp-1Ch]
  int v17; // [esp-8h] [ebp-18h]
  struct IUnknown *v19; // [esp-4h] [ebp-14h]
  IStream *pstm; // [esp+4h] [ebp-Ch]
  unsigned int pv; // [esp+8h] [ebp-8h] BYREF
  void *ppv; // [esp+Ch] [ebp-4h] BYREF

  v5 = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v5 >= 0 )
  {
    v5 = PSPropertyBag_WriteBSTR((IPropertyBag *)ppv, L"Name", *((BSTR *)this + 3));
    if ( v5 < 0 )
      goto LABEL_26;
    if ( *((_DWORD *)this + 4) )
      v5 = PSPropertyBag_WriteBSTR((IPropertyBag *)ppv, L"InFolder", *((BSTR *)this + 4));
    if ( v5 < 0 )
      goto LABEL_26;
    v5 = PSPropertyBag_WritePropertyKey((IPropertyBag *)ppv, L"Key", (const PROPERTYKEY *const)this + 1);
    if ( v5 < 0 )
      goto LABEL_26;
    v5 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"Type", *((_DWORD *)this + 10));
    if ( v5 < 0 )
      goto LABEL_26;
    v6 = 0;
    v7 = SHCreateMemStream(0, 0);
    if ( !v7 )
      goto LABEL_17;
    v9 = v7;
    v5 = IUnknown_SaveKnownImplToStream(v7, v8, *((const struct _GUID *const **)this + 11), a1, a2);
    if ( v5 >= 0 )
    {
      IStream_Reset(v9);
      v5 = PSPropertyBag_WriteStream((IPropertyBag *)ppv, L"Condition", v9);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v9->Release)(v9->Release, v9);
    if ( v5 < 0 )
      goto LABEL_26;
    v10 = (unsigned int *)*((_DWORD *)this + 12);
    if ( v10 )
      v11 = *v10;
    else
      v11 = 0;
    pv = v11;
    if ( v11 )
    {
      v12 = SHCreateMemStream(0, 0);
      pstm = v12;
      if ( !v12 )
      {
LABEL_17:
        v5 = -2147024882;
LABEL_26:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        return v5;
      }
      v5 = IStream_Write(v12, &pv, 4u);
      if ( pv )
      {
        while ( v5 >= 0 )
        {
          LODWORD(v15) = v6;
          Ptr = (struct IStream *)g_pfn_DPA_GetPtr(*((HDPA *)this + 12), v15);
          ++v6;
          v5 = IUnknown_SaveToStream(a5, (int)pstm, Ptr, v17, v19);
          if ( v6 >= pv )
            goto LABEL_21;
        }
      }
      else
      {
LABEL_21:
        if ( v5 >= 0 )
        {
          IStream_Reset(pstm);
          v5 = PSPropertyBag_WriteStream((IPropertyBag *)ppv, L"Filters", pstm);
        }
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))pstm->Release)(pstm->Release, pstm);
    }
    if ( v5 >= 0 )
      v5 = IUnknown_SaveToStream(a5, (int)a4, (struct IStream *)ppv, SHIDWORD(v15), v19);
    goto LABEL_26;
  }
  return v5;
}
