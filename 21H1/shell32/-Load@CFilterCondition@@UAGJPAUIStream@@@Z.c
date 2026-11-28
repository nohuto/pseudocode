/*
 * XREFs of ?Load@CFilterCondition@@UAGJPAUIStream@@@Z @ 0x69A21020
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_LoadFromStream@@YGJPAUIStream@@PAUIUnknown@@@Z @ 0x698F8B77 (-IUnknown_LoadFromStream@@YGJPAUIStream@@PAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AddObject@CFilterCondition@@UAGJPAUIUnknown@@@Z @ 0x69A1FF80 (-AddObject@CFilterCondition@@UAGJPAUIUnknown@@@Z.c)
 *     ?LoadConditionFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69A211E6 (-LoadConditionFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 *     ?SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x69A216C0 (-SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CFilterCondition::Load(CFilterCondition *this, struct IStream *a2)
{
  unsigned int v2; // ebx
  HRESULT BSTR; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-28h]
  void **v6; // [esp+4h] [ebp-24h]
  struct IUnknown *v7; // [esp+10h] [ebp-18h] BYREF
  IStream *pstm; // [esp+14h] [ebp-14h] BYREF
  IStream *value; // [esp+18h] [ebp-10h] BYREF
  void *ppv; // [esp+1Ch] [ebp-Ch] BYREF
  struct IStream *pv; // [esp+20h] [ebp-8h] BYREF

  v2 = 0;
  BSTR = -2147418113;
  pv = a2;
  if ( !*((_DWORD *)this + 3) && !*((_DWORD *)this + 11) )
  {
    BSTR = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( BSTR >= 0 )
    {
      BSTR = IUnknown_LoadFromStream((int)pv, (_DWORD **)ppv);
      if ( BSTR >= 0 )
      {
        BSTR = PSPropertyBag_ReadBSTR((IPropertyBag *)ppv, L"Name", (BSTR *)this + 3);
        if ( BSTR >= 0 )
        {
          PSPropertyBag_ReadBSTR((IPropertyBag *)ppv, L"InFolder", (BSTR *)this + 4);
          BSTR = PSPropertyBag_ReadInt((IPropertyBag *)ppv, L"Type", (INT *)this + 10);
          if ( BSTR >= 0 )
          {
            BSTR = PSPropertyBag_ReadPropertyKey((IPropertyBag *)ppv, L"Key", (PROPERTYKEY *)this + 1);
            if ( BSTR >= 0 )
            {
              BSTR = PSPropertyBag_ReadStream((IPropertyBag *)ppv, L"Condition", &value);
              if ( BSTR >= 0 )
              {
                IStream_Reset(value);
                BSTR = LoadConditionFromStream((struct IStream *)this + 11, v5, v6);
                ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))value->Release)(
                  value->Release,
                  value);
                if ( BSTR >= 0 && PSPropertyBag_ReadStream((IPropertyBag *)ppv, L"Filters", &pstm) >= 0 )
                {
                  BSTR = IStream_Read(pstm, &pv, 4u);
                  if ( pv )
                  {
                    do
                    {
                      if ( BSTR < 0 )
                        break;
                      BSTR = SHLoadFilterFromStream(pstm, &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, (void **)&v7);
                      if ( BSTR >= 0 )
                      {
                        BSTR = CFilterCondition::AddObject((HDPA *)this + 1, v7);
                        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v7->Release)(
                          v7->Release,
                          v7);
                      }
                      ++v2;
                    }
                    while ( v2 < (unsigned int)pv );
                  }
                  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))pstm->Release)(
                    pstm->Release,
                    pstm);
                }
              }
            }
          }
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return BSTR;
}
