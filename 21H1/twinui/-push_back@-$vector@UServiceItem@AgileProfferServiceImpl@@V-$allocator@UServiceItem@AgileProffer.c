/*
 * XREFs of ?push_back@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QAEX$$QAUServiceItem@AgileProfferServiceImpl@@@Z @ 0x10100C4A
 * Callers:
 *     ?ProfferService@AgileProfferServiceImpl@@UAGJABU_GUID@@PAUIServiceProvider@@PAK@Z @ 0x10100AB0 (-ProfferService@AgileProfferServiceImpl@@UAGJABU_GUID@@PAUIServiceProvider@@PAK@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IAEXI@Z @ 0x10100A60 (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 */

int __thiscall std::vector<AgileProfferServiceImpl::ServiceItem>::push_back(int *this, _DWORD *a2)
{
  _DWORD *v2; // edx
  _DWORD *v4; // ecx
  int result; // eax
  int v7; // esi
  int v8; // edi
  _DWORD *v9; // edx
  _DWORD *v10; // ecx

  v2 = a2;
  v4 = (_DWORD *)this[1];
  if ( a2 < v4 && *this <= (unsigned int)a2 )
  {
    v7 = *this;
    v8 = ((int)a2 - *this) / 24;
    if ( v4 == (_DWORD *)this[2] )
    {
      std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(this, (int)v4);
      v7 = *this;
      v9 = (_DWORD *)this[1];
    }
    else
    {
      v9 = v4;
    }
    v10 = (_DWORD *)(v7 + 24 * v8);
    *v9 = *v10;
    v9[1] = v10[1];
    v9[2] = v10[2];
    v9[3] = v10[3];
    v9[4] = v10[4];
    result = v10[5];
    v10[5] = 0;
    v9[5] = result;
  }
  else
  {
    if ( v4 == (_DWORD *)this[2] )
    {
      std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(this, (int)v4);
      v4 = (_DWORD *)this[1];
      v2 = a2;
    }
    *v4 = *v2;
    v4[1] = v2[1];
    v4[2] = v2[2];
    v4[3] = v2[3];
    v4[4] = v2[4];
    result = v2[5];
    v2[5] = 0;
    v4[5] = result;
  }
  this[1] += 24;
  return result;
}
