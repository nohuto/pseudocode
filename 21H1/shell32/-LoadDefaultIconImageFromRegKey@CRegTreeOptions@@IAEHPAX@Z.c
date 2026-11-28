/*
 * XREFs of ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IAEHPAX@Z @ 0x69B9BB0E
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z @ 0x69B9D39E (-_RegEnumTree@CRegTreeOptions@@IAEXPAXPAU_TREEITEM@@1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z @ 0x69ACACD9 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z.c)
 *     ?InsertAtInternal@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJIPAUHSTRING__@@_N@Z @ 0x69B9B869 (-InsertAtInternal@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Col.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IAEHPBG@Z @ 0x69B9BA30 (-LoadDefaultIconImage@CRegTreeOptions@@IAEHPBG@Z.c)
 */

int __thiscall CRegTreeOptions::LoadDefaultIconImageFromRegKey(CRegTreeOptions *this, HUSKEY hUSKey)
{
  int DefaultIconImage; // ebx
  HRESULT v4; // eax
  int v5; // eax
  HSTRING v6; // esi
  HSTRING v8; // [esp+0h] [ebp-238h]
  HSTRING *v9; // [esp+4h] [ebp-234h]
  HSTRING v10; // [esp+Ch] [ebp-22Ch] BYREF
  HSTRING string; // [esp+10h] [ebp-228h] BYREF
  DWORD pcbData; // [esp+14h] [ebp-224h] BYREF
  WCHAR pvData[270]; // [esp+18h] [ebp-220h] BYREF

  DefaultIconImage = 4;
  pcbData = 540;
  if ( !SHRegQueryUSValueW(hUSKey, L"Bitmap", 0, pvData, &pcbData, 0, 0, 0) )
  {
    DefaultIconImage = CRegTreeOptions::LoadDefaultIconImage((HIMAGELIST *)this, pvData);
    if ( DefaultIconImage != 4 )
    {
      if ( *((_DWORD *)this + 6) )
      {
        v10 = 0;
        string = 0;
        v4 = WindowsCreateString(pvData, wcslen(pvData), &string);
        if ( v4 >= 0 )
        {
          v5 = Windows::Internal::String::FreeAndAssignOnSuccess(string, v4, &v10, v8, v9);
          v6 = v10;
          if ( v5 >= 0 )
            Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
              *((RTL_SRWLOCK **)this + 6),
              (int)v10,
              0,
              v10,
              1);
          if ( v6 )
            WindowsDeleteString(v6);
        }
      }
    }
  }
  return DefaultIconImage;
}
