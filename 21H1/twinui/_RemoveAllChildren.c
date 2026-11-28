/*
 * XREFs of _RemoveAllChildren @ 0x102FD49C
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@IPAUHSTRING__@@@Z @ 0x102FCDF0 (-SetTemplateText@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@IPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall RemoveAllChildren(void *this)
{
  int result; // eax
  unsigned int v3; // ebx
  int v4; // edi
  unsigned int v6; // [esp+Ch] [ebp-14h] BYREF
  int v7; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+14h] [ebp-Ch] BYREF
  int v9; // [esp+18h] [ebp-8h] BYREF
  char v10; // [esp+1Fh] [ebp-1h] BYREF

  result = (*(int (__thiscall **)(_DWORD, void *, char *))(*(_DWORD *)this + 68))(
             *(_DWORD *)(*(_DWORD *)this + 68),
             this,
             &v10);
  if ( result >= 0 && v10 )
  {
    v3 = 0;
    v9 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    if ( (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)this + 44))(
           *(_DWORD *)(*(_DWORD *)this + 44),
           this,
           &v9) >= 0
      && (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v9 + 24))(
           *(_DWORD *)(*(_DWORD *)v9 + 24),
           v9,
           &v6) >= 0 )
    {
      v8 = 0;
      v7 = 0;
      if ( v6 )
      {
        do
        {
          v4 = v9;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
          if ( (*(int (__thiscall **)(_DWORD, int, unsigned int, int *))(*(_DWORD *)v4 + 28))(
                 *(_DWORD *)(*(_DWORD *)v4 + 28),
                 v4,
                 v3,
                 &v8) >= 0 )
          {
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
            (*(void (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)this + 84))(
              *(_DWORD *)(*(_DWORD *)this + 84),
              this,
              v8,
              &v7);
          }
          ++v3;
        }
        while ( v3 < v6 );
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    }
    return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  }
  return result;
}
