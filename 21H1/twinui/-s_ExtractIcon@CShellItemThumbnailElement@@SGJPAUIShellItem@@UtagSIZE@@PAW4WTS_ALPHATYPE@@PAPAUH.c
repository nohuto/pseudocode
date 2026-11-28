/*
 * XREFs of ?s_ExtractIcon@CShellItemThumbnailElement@@SGJPAUIShellItem@@UtagSIZE@@PAW4WTS_ALPHATYPE@@PAPAUHBITMAP__@@@Z @ 0x103E281E
 * Callers:
 *     _lambda_40f90a0f1acac42862325fc7f2cb414c_::operator() @ 0x103E22A4 (_lambda_40f90a0f1acac42862325fc7f2cb414c_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge CShellItemThumbnailElement::s_ExtractIcon@<eax>(
        _DWORD *a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellItem *a3,
        struct tagSIZE a4,
        enum WTS_ALPHATYPE *a5,
        HBITMAP *a6)
{
  int v8; // esi
  int v9; // edi
  struct IShellItemVtbl *v11; // [esp+Ch] [ebp-10h] BYREF
  int v12; // [esp+10h] [ebp-Ch] BYREF
  int v13; // [esp+14h] [ebp-8h] BYREF
  int v14; // [esp+18h] [ebp-4h] BYREF

  a3->lpVtbl = 0;
  *a1 = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  v8 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
         &v13);
  if ( v8 >= 0 )
  {
    v14 = 0;
    v9 = v13;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    v8 = (*(int (__thiscall **)(_DWORD, int, LONG, LONG, int, int *))(*(_DWORD *)v9 + 16))(
           *(_DWORD *)(*(_DWORD *)v9 + 16),
           v9,
           a4.cx,
           a4.cy,
           296,
           &v14);
    if ( v8 >= 0 )
    {
      v8 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v14 + 20))(
             *(_DWORD *)(*(_DWORD *)v14 + 20),
             v14,
             &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, int, struct IShellItemVtbl **))(*(_DWORD *)v14 + 28))(
               *(_DWORD *)(*(_DWORD *)v14 + 28),
               v14,
               &v11);
        if ( v8 >= 0 )
        {
          *a1 = v12;
          a3->lpVtbl = v11;
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  return v8;
}
