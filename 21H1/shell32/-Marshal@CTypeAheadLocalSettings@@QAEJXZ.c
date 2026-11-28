/*
 * XREFs of ?Marshal@CTypeAheadLocalSettings@@QAEJXZ @ 0x69CC1226
 * Callers:
 *     ?CreateInstance@CLocalMetadataResultsTask@@SGJPBUTYPEAHEAD_LOCAL_SETTINGS@@PBGPAUIQueryWithLinguisticAlternatives@@1IPAUITypeAheadProviderEventSink@@1ABU_GUID@@PAPAX@Z @ 0x69CAD02E (-CreateInstance@CLocalMetadataResultsTask@@SGJPBUTYPEAHEAD_LOCAL_SETTINGS@@PBGPAUIQueryWithLingu.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x69934D13 (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$CreateMarshaledInterface@UIUnknown@@@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PAUIUnknown@@@Z @ 0x69CC0F59 (--$CreateMarshaledInterface@UIUnknown@@@@YG-AV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterface.c)
 */

int __thiscall CTypeAheadLocalSettings::Marshal(CTypeAheadLocalSettings *this)
{
  char *v2; // ebx
  int v3; // ecx
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v6; // eax
  unsigned int v7; // ebx
  int *v8; // eax
  int v9; // ecx
  int v10; // eax
  char *v11; // eax
  char *v12; // esi
  int v14; // [esp-4h] [ebp-20h]
  unsigned int v15; // [esp+0h] [ebp-1Ch]
  void *(__thiscall *v16)(void *); // [esp+4h] [ebp-18h]
  int v17; // [esp+Ch] [ebp-10h] BYREF
  int v18; // [esp+10h] [ebp-Ch] BYREF
  _DWORD *v19; // [esp+14h] [ebp-8h]
  int i; // [esp+18h] [ebp-4h]

  v2 = (char *)*((_DWORD *)this + 3);
  v3 = (unsigned __int64)(unsigned int)v2 >> 30 != 0 ? -1 : 4 * (_DWORD)v2;
  v4 = operator new[](__CFADD__(v3, 4) ? -1 : v3 + 4);
  if ( v4 )
  {
    v5 = v4 + 1;
    *v4 = v2;
    v19 = v4 + 1;
    `vector constructor iterator'(4, (PiiSafeKnownFolder *)(v4 + 1), v2, NULLABLESTRING::NULLABLESTRING, v15, v16);
  }
  else
  {
    v5 = 0;
    v19 = 0;
  }
  if ( !v5 )
    return -2147024882;
  v6 = 0;
  v7 = 0;
  for ( i = 0; v7 < *((_DWORD *)this + 3); ++v7 )
  {
    if ( v6 < 0 )
      break;
    v8 = CreateMarshaledInterface<IUnknown>(&v17, *(_DWORD *)(*((_DWORD *)this + 4) + 4 * v7));
    v9 = 0;
    if ( &v18 != v8 )
    {
      v9 = *v8;
      *v8 = 0;
    }
    v10 = v5[v7];
    v5[v7] = v9;
    v18 = v10;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v17);
    if ( v5[v7] )
    {
      i = 0;
      v14 = *(_DWORD *)(*((_DWORD *)this + 4) + 4 * v7);
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
      v5 = v19;
      *(_DWORD *)(*((_DWORD *)this + 4) + 4 * v7) = 0;
      v6 = i;
    }
    else
    {
      v6 = -2147467259;
      i = -2147467259;
    }
  }
  v11 = (char *)*((_DWORD *)this + 5);
  *((_DWORD *)this + 5) = 0;
  if ( v11 )
  {
    v12 = v11 - 4;
    `eh vector destructor iterator'(
      v11,
      4u,
      *((_DWORD *)v11 - 1),
      (void (__thiscall *)(void *))Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>);
    operator delete[](v12);
  }
  *((_DWORD *)this + 5) = v19;
  return i;
}
