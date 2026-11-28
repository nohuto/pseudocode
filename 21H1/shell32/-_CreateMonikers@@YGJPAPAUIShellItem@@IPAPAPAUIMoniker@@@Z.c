/*
 * XREFs of ?_CreateMonikers@@YGJPAPAUIShellItem@@IPAPAPAUIMoniker@@@Z @ 0x69CBF6CA
 * Callers:
 *     ?SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z @ 0x69CBF595 (-SHOLEMerge@@YGJABU_GUID@@PAUIReconcileInitiator@@PAPAUIShellItem@@IKPAUHWND__@@3PAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?_FreeMonikers@@YGXPAPAUIMoniker@@I@Z @ 0x69CBF794 (-_FreeMonikers@@YGXPAPAUIMoniker@@I@Z.c)
 */

int __userpurge _CreateMonikers@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        LPMONIKER **a3,
        unsigned int a4,
        struct IMoniker ***a5)
{
  int FileMoniker; // esi
  int v6; // ecx
  unsigned int v7; // eax
  LPMONIKER *v8; // ebx
  unsigned int v10; // [esp+0h] [ebp-1Ch]
  struct IMoniker **v11; // [esp+0h] [ebp-1Ch]
  void **v12; // [esp+4h] [ebp-18h]
  unsigned int v13; // [esp+4h] [ebp-18h]
  int v15; // [esp+Ch] [ebp-10h]
  LPCOLESTR lpszPathName; // [esp+10h] [ebp-Ch] BYREF
  LPMONIKER *ppmk; // [esp+14h] [ebp-8h] BYREF
  int v18; // [esp+18h] [ebp-4h]

  v18 = a2;
  v15 = 0;
  ppmk = 0;
  FileMoniker = ULongLongToULong(4LL * a1, (unsigned int *)&lpszPathName);
  if ( FileMoniker >= 0 )
  {
    FileMoniker = CTLocalAllocPolicy::Alloc(64, (void *)lpszPathName, &ppmk, v10, v12);
    if ( FileMoniker >= 0 )
    {
      v6 = v18 - (_DWORD)ppmk;
      v7 = 0;
      v8 = ppmk;
      v18 -= (int)ppmk;
      do
      {
        if ( v7 >= a1 )
          break;
        FileMoniker = ((int (__thiscall *)(HRESULT (__cdecl *)(IPersistStream *__hidden, IStream *), _DWORD, int, LPCOLESTR *))(*(LPMONIKER *)((char *)v8 + v6))->Load)(
                        (*(LPMONIKER *)((char *)v8 + v6))->Load,
                        *(LPMONIKER *)((char *)v8 + v6),
                        -2147319808,
                        &lpszPathName);
        if ( FileMoniker >= 0 )
        {
          FileMoniker = CreateFileMoniker(lpszPathName, v8);
          CoTaskMemFree((LPVOID)lpszPathName);
        }
        ++v8;
        v6 = v18;
        v7 = ++v15;
      }
      while ( FileMoniker >= 0 );
      if ( FileMoniker < 0 )
        _FreeMonikers(v11, v13);
      else
        *a3 = ppmk;
    }
  }
  return FileMoniker;
}
