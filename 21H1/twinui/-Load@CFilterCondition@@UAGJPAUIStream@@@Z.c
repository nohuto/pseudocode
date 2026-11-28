/*
 * XREFs of ?Load@CFilterCondition@@UAGJPAUIStream@@@Z @ 0x10325010
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddObject@CFilterCondition@@UAGJPAUIUnknown@@@Z @ 0x10323060 (-AddObject@CFilterCondition@@UAGJPAUIUnknown@@@Z.c)
 *     ?IUnknown_LoadFromStream@@YGJPAUIStream@@PAUIUnknown@@@Z @ 0x1032490F (-IUnknown_LoadFromStream@@YGJPAUIStream@@PAUIUnknown@@@Z.c)
 *     ?LoadConditionFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x103251B0 (-LoadConditionFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 *     ?SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z @ 0x10325CBE (-SHLoadFilterFromStream@@YGJPAUIStream@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __stdcall CFilterCondition::Load(CFilterCondition *this, struct IStream *a2)
{
  unsigned int v2; // ebx
  HRESULT BSTR; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-20h]
  const struct _GUID *v6; // [esp+0h] [ebp-20h]
  void **v7; // [esp+4h] [ebp-1Ch]
  void **v8; // [esp+4h] [ebp-1Ch]
  unsigned int pv; // [esp+Ch] [ebp-14h] BYREF
  struct IStream v10; // [esp+10h] [ebp-10h] BYREF
  IStream *pstm; // [esp+14h] [ebp-Ch] BYREF
  IStream *value; // [esp+18h] [ebp-8h] BYREF
  void *ppv; // [esp+1Ch] [ebp-4h] BYREF

  v2 = 0;
  BSTR = -2147418113;
  if ( !*((_DWORD *)this + 3) && !*((_DWORD *)this + 11) )
  {
    BSTR = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( BSTR >= 0 )
    {
      BSTR = IUnknown_LoadFromStream((int)a2, (_DWORD **)ppv);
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
                BSTR = LoadConditionFromStream((struct IStream *)this + 11, v5, v7);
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
                      BSTR = SHLoadFilterFromStream(&v10, v6, v8);
                      if ( BSTR >= 0 )
                      {
                        BSTR = CFilterCondition::AddObject((HDPA *)this + 1, (struct IUnknown *)v10.__vftable);
                        (*((void (__thiscall **)(_DWORD, IStream_vtbl *))v10.QueryInterface + 2))(
                          *((_DWORD *)v10.QueryInterface + 2),
                          v10.__vftable);
                      }
                      ++v2;
                    }
                    while ( v2 < pv );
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
