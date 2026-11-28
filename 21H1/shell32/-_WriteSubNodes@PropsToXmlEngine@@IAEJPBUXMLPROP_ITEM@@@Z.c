/*
 * XREFs of ?_WriteSubNodes@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50EF4
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z @ 0x69C50A52 (-_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@@Z @ 0x699A2888 (-_WriteNode@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@PBGIPAVCXmlElement@@@Z.c)
 *     ?FindMappedChild@CXmlElement@@QAEPAVCMappedXmlElement@@PBUXMLPROP_ITEM@@PBGPAH@Z @ 0x69C4C8C2 (-FindMappedChild@CXmlElement@@QAEPAVCMappedXmlElement@@PBUXMLPROP_ITEM@@PBGPAH@Z.c)
 *     ?GetCurrentIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4C9E0 (-GetCurrentIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z.c)
 *     ?GetNextIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z @ 0x69C4CD11 (-GetNextIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@PAI@Z.c)
 *     ?SetIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@I@Z @ 0x69C4EAC4 (-SetIndex@CXPContext@@QAEJPBUXMLPROP_ITEM@@I@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z @ 0x69C50B68 (-_WritePendingElement@PropsToXmlEngine@@IAEJPAVCXPContext@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z @ 0x69C50D95 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IAEJPBUXMLPROP_ITEM@@@Z.c)
 */

int __thiscall PropsToXmlEngine::_WriteSubNodes(CByteHashTable ***this, const struct XMLPROP_ITEM *a2)
{
  const struct XMLPROP_ITEM *v3; // esi
  int v4; // edi
  CByteHashTable *v5; // eax
  _DWORD *v6; // eax
  int v7; // eax
  int v8; // ecx
  struct CXmlElement *v9; // eax
  const struct XMLPROP_ITEM *v10; // ecx
  int v11; // eax
  const struct XMLPROP_ITEM *i; // esi
  CXmlElement *v13; // ecx
  CXmlElement *v14; // ecx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  bool v18; // zf
  CByteHashTable **v19; // ecx
  int CurrentIndex; // eax
  struct CXmlElement *v21; // edi
  INT_PTR v23; // [esp-4h] [ebp-28h]
  const struct XMLPROP_ITEM *v24; // [esp+Ch] [ebp-18h]
  int v25; // [esp+10h] [ebp-14h]
  int v26; // [esp+14h] [ebp-10h]
  struct CXmlElement *Ptr; // [esp+1Ch] [ebp-8h] BYREF

  v3 = a2;
  v4 = 0;
  v5 = (*this)[2];
  if ( !v5 )
    goto LABEL_20;
  v6 = (_DWORD *)*((_DWORD *)v5 + 3);
  v7 = v6 ? *v6 : 0;
  v8 = 0;
  v25 = v7;
  v26 = 0;
  if ( v7 <= 0 )
    goto LABEL_20;
  do
  {
    if ( v4 < 0 )
      return v4;
    LODWORD(v23) = v8;
    Ptr = (struct CXmlElement *)g_pfn_DPA_GetPtr(*((HDPA *)(*this)[2] + 3), v23);
    if ( (*(int (__thiscall **)(struct CXmlElement *))(*(_DWORD *)Ptr + 4))(Ptr) == 5 )
    {
      v9 = Ptr;
      v3 = a2;
      v10 = (const struct XMLPROP_ITEM *)*((_DWORD *)Ptr + 4);
      v24 = v10;
      if ( *((_DWORD *)a2 + 1) == 6 && *((_DWORD *)a2 + 3) || *((_DWORD *)a2 + 1) == 7 )
      {
        v11 = CXPContext::SetIndex(*this, (int)this, v10, *((_DWORD *)Ptr + 6));
        v10 = v24;
        v4 = v11;
        v9 = Ptr;
      }
      if ( v4 >= 0 )
      {
        v4 = PropsToXmlEngine::_WriteNode(
               (PropsToXmlEngine *)this,
               v10,
               *((const unsigned __int16 **)v9 + 5),
               *((_DWORD *)v9 + 6),
               v9);
        if ( v4 == -2147319765 )
          v4 = 0;
      }
    }
    else
    {
      v4 = PropsToXmlEngine::_WritePendingElement((struct IXmlWriter **)this, (struct CXPContext *)*this);
      if ( v4 >= 0 )
        v4 = (*(int (__thiscall **)(struct CXmlElement *, CByteHashTable **))(*(_DWORD *)Ptr + 12))(Ptr, this[1]);
      v3 = a2;
    }
    v8 = v26 + 1;
    v26 = v8;
  }
  while ( v8 < v25 );
  if ( v4 >= 0 )
  {
LABEL_20:
    if ( *((_DWORD *)v3 + 1) == 6 )
    {
      for ( i = (const struct XMLPROP_ITEM *)*((_DWORD *)v3 + 4); ; i = *(const struct XMLPROP_ITEM **)i )
      {
LABEL_54:
        if ( !i || v4 < 0 )
          return v4;
        if ( *((_DWORD *)i + 1) == 2 || *((_DWORD *)i + 1) == 4 )
        {
          v13 = (*this)[2];
          if ( !v13 || !CXmlElement::FindMappedChild(v13, i, (const unsigned __int16 *)v13, (int *)(*this)[2]) )
            break;
        }
        if ( *((_DWORD *)i + 1) != 6 && *((_DWORD *)i + 1) != 7
          || (v14 = (*this)[2]) != 0
          && CXmlElement::FindMappedChild(v14, i, (const unsigned __int16 *)v14, (int *)(*this)[2]) )
        {
          if ( *((_DWORD *)i + 1) != 5 )
            continue;
          v15 = PropsToXmlEngine::_WriteRemainingOpenProps((PropsToXmlEngine *)this, i);
          goto LABEL_52;
        }
        v16 = 0;
        if ( *((_DWORD *)i + 1) == 6 )
          LOBYTE(v16) = *((_DWORD *)i + 3) != 0;
        else
          v16 = 1;
        if ( !v16 )
          break;
        v17 = 0;
        if ( *((_DWORD *)i + 1) == 6 )
          v18 = *((_DWORD *)i + 5) == 1;
        else
          v18 = *((_DWORD *)i + 4) == 1;
        v19 = *this;
        LOBYTE(v17) = v18;
        if ( v17 )
        {
          CurrentIndex = CXPContext::GetCurrentIndex((CXPContext *)v19, i, (unsigned __int8 *)&Ptr);
          if ( CurrentIndex >= 0 && Ptr == (struct CXmlElement *)-1 )
            CurrentIndex = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, i, 0, 0, 0);
        }
        else
        {
          CurrentIndex = CXPContext::GetNextIndex(v19, i, (unsigned int *)&Ptr);
          if ( CurrentIndex >= 0 )
          {
            v21 = Ptr;
            do
            {
              CurrentIndex = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, i, 0, (unsigned int)v21, 0);
              v21 = (struct CXmlElement *)((char *)v21 + 1);
            }
            while ( CurrentIndex >= 0 );
            Ptr = v21;
          }
        }
        v4 = CurrentIndex != -2147319765 ? CurrentIndex : 0;
LABEL_53:
        ;
      }
      v15 = PropsToXmlEngine::_WriteNode((PropsToXmlEngine *)this, i, 0, 0, 0);
LABEL_52:
      v4 = v15;
      goto LABEL_53;
    }
    if ( *((_DWORD *)v3 + 1) == 7 )
    {
      i = *(const struct XMLPROP_ITEM **)(*((_DWORD *)v3 + 2) + 16);
      goto LABEL_54;
    }
  }
  return v4;
}
