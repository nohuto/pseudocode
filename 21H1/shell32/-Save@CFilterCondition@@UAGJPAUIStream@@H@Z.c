/*
 * XREFs of ?Save@CFilterCondition@@UAGJPAUIStream@@H@Z @ 0x69A21870
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_SaveToStream@@YGJPAUIStream@@HPAUIUnknown@@@Z @ 0x698B03CC (-IUnknown_SaveToStream@@YGJPAUIStream@@HPAUIUnknown@@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_SaveKnownImplToStream@@YGJPAUIStream@@PBQBU_GUID@@IPAUIUnknown@@@Z @ 0x69A20B5B (-IUnknown_SaveKnownImplToStream@@YGJPAUIStream@@PBQBU_GUID@@IPAUIUnknown@@@Z.c)
 */

HRESULT __userpurge CFilterCondition::Save@<eax>(
        unsigned int a1@<ebx>,
        CFilterCondition *this,
        struct IStream *a3,
        int a4)
{
  HRESULT v4; // edi
  unsigned int v5; // ebx
  IStream *v6; // eax
  struct IStream *v7; // ecx
  IStream *v8; // esi
  CFilterCondition *v9; // esi
  CFilterCondition **v10; // eax
  CFilterCondition *v11; // eax
  IStream *v12; // eax
  struct IStream *Ptr; // eax
  INT_PTR v15; // [esp-8h] [ebp-24h]
  int v17; // [esp-4h] [ebp-20h]
  struct IUnknown *v18; // [esp+0h] [ebp-1Ch]
  struct IUnknown *v19; // [esp+0h] [ebp-1Ch]
  IStream *pstm; // [esp+Ch] [ebp-10h]
  void *ppv; // [esp+10h] [ebp-Ch] BYREF
  CFilterCondition *pv; // [esp+14h] [ebp-8h] BYREF

  pv = this;
  v4 = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v4 >= 0 )
  {
    v4 = PSPropertyBag_WriteBSTR((IPropertyBag *)ppv, L"Name", *((BSTR *)this + 3));
    if ( v4 < 0 )
      goto LABEL_26;
    if ( *((_DWORD *)this + 4) )
      v4 = PSPropertyBag_WriteBSTR((IPropertyBag *)ppv, L"InFolder", *((BSTR *)this + 4));
    if ( v4 < 0 )
      goto LABEL_26;
    v4 = PSPropertyBag_WritePropertyKey((IPropertyBag *)ppv, L"Key", (const PROPERTYKEY *const)this + 1);
    if ( v4 < 0 )
      goto LABEL_26;
    v4 = PSPropertyBag_WriteDWORD((IPropertyBag *)ppv, L"Type", *((_DWORD *)this + 10));
    if ( v4 < 0 )
      goto LABEL_26;
    v5 = 0;
    v6 = SHCreateMemStream(0, 0);
    if ( !v6 )
      goto LABEL_17;
    v8 = v6;
    v4 = IUnknown_SaveKnownImplToStream(v6, v7, *((const struct _GUID *const **)this + 11), a1, v18);
    if ( v4 >= 0 )
    {
      IStream_Reset(v8);
      v4 = PSPropertyBag_WriteStream((IPropertyBag *)ppv, L"Condition", v8);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v8->Release)(v8->Release, v8);
    if ( v4 < 0 )
      goto LABEL_26;
    v9 = pv;
    v10 = (CFilterCondition **)*((_DWORD *)pv + 12);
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
        v4 = -2147024882;
LABEL_26:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        return v4;
      }
      v4 = IStream_Write(v12, &pv, 4u);
      if ( pv )
      {
        while ( v4 >= 0 )
        {
          LODWORD(v15) = v5;
          Ptr = (struct IStream *)g_pfn_DPA_GetPtr(*((HDPA *)v9 + 12), v15);
          ++v5;
          v4 = IUnknown_SaveToStream(a4, (int)pstm, Ptr, v17, v19);
          if ( v5 >= (unsigned int)pv )
            goto LABEL_21;
        }
      }
      else
      {
LABEL_21:
        if ( v4 >= 0 )
        {
          IStream_Reset(pstm);
          v4 = PSPropertyBag_WriteStream((IPropertyBag *)ppv, L"Filters", pstm);
        }
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))pstm->Release)(pstm->Release, pstm);
    }
    if ( v4 >= 0 )
      v4 = IUnknown_SaveToStream(a4, (int)a3, (struct IStream *)ppv, SHIDWORD(v15), v19);
    goto LABEL_26;
  }
  return v4;
}
