/*
 * XREFs of ?Initialize@CVerbStateTask@@UAGJPAUIUnknown@@PAUIVerbStateTaskCallBack@@PAUIShellItemArray@@PAUHKEY__@@PBGI@Z @ 0x698C6B70
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __stdcall CVerbStateTask::Initialize(
        CVerbStateTask *this,
        struct IUnknown *a2,
        struct IVerbStateTaskCallBack *a3,
        struct IShellItemArray *a4,
        HKEY hKey,
        const unsigned __int16 *a6,
        unsigned int a7)
{
  int result; // eax
  bool v8; // sf
  const unsigned __int16 *v9; // ecx
  __int16 v10; // ax
  int v11; // [esp+Ch] [ebp-Ch] BYREF
  int v12; // [esp+10h] [ebp-8h] BYREF
  int v13; // [esp+14h] [ebp-4h] BYREF

  v12 = (int)a3;
  v13 = (int)a4;
  *((_DWORD *)this + 1) = a7;
  v11 = 0;
  result = RegOpenKeyExW(hKey, 0, 0, 9u, (PHKEY)this + 2);
  v8 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v8 = result < 0;
  }
  if ( !v8 )
  {
    CoTaskMemFree(*((LPVOID *)this + 3));
    v9 = a6;
    do
      v10 = *v9++;
    while ( v10 != (_WORD)v11 );
    result = _AllocStringWorker<CTCoAllocPolicy>(a6, v9 - (a6 + 1), v9 - (a6 + 1), (char *)this + 12);
    if ( result >= 0 )
    {
      v11 = 1;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 20);
      result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                 &v12,
                 &v11);
      if ( result >= 0 )
      {
        if ( a2 )
        {
          v12 = 1;
          v11 = (int)a2;
          Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 16);
          result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     &v11,
                     &v12);
        }
        if ( result >= 0 )
        {
          if ( v13 )
          {
            v12 = v13;
            v13 = 1;
            Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((char *)this + 24);
            return Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     &v12,
                     &v13);
          }
        }
      }
    }
  }
  return result;
}
