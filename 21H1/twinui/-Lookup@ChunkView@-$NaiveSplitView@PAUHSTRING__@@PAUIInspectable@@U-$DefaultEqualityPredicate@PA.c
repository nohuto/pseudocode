/*
 * XREFs of ?Lookup@ChunkView@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x102AD1C0
 * Callers:
 *     ??$IterateOnChunks@V_lambda_d92ca43118568ca59e168aa9001f1e77_@@V_lambda_54bf4505036d6d258e084c3c4808a94f_@@@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJV_lambda_d92ca43118568ca59e168aa9001f1e77_@@V_lambda_54bf4505036d6d258e084c3c4808a94f_@@@Z @ 0x102AA5D8 (--$IterateOnChunks@V_lambda_d92ca43118568ca59e168aa9001f1e77_@@V_lambda_54bf4505036d6d258e084c3c.c)
 * Callees:
 *     ??RStringEquals@XWinRT@@QBEJPAUHSTRING__@@0PA_N@Z @ 0x100B0ADA (--RStringEquals@XWinRT@@QBEJPAUHSTRING__@@0PA_N@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::NaiveSplitView<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,IInspectable *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::ChunkView::Lookup(
        int a1,
        HSTRING a2,
        _DWORD *a3)
{
  int v3; // edx
  int v4; // eax
  char v5; // bl
  int v6; // ecx
  int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // edi
  int v10; // ecx
  int v11; // eax
  _DWORD *v12; // edi
  int v14; // [esp+Ch] [ebp-14h]
  unsigned int v15; // [esp+10h] [ebp-10h]
  int v16; // [esp+14h] [ebp-Ch]
  HSTRING string; // [esp+18h] [ebp-8h] BYREF
  int var1; // [esp+1Fh] [ebp-1h] BYREF

  v3 = a1;
  v4 = *(_DWORD *)(a1 + 36);
  v5 = 0;
  v6 = 12;
  v7 = 0;
  LOBYTE(var1) = 0;
  v8 = *(_DWORD *)(v4 + 8);
  v9 = 0;
  v15 = v8;
  v16 = 12;
  while ( v9 < v8 )
  {
    v10 = *(_DWORD *)(v6 + *(_DWORD *)(v3 + 36));
    string = 0;
    v14 = v10;
    v7 = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v10 + 24))(
           *(_DWORD *)(*(_DWORD *)v10 + 24),
           v10,
           &string);
    if ( v7 >= 0 )
    {
      v11 = XWinRT::StringEquals::operator()(a2, string, (bool *)&var1);
      v5 = var1;
      v7 = v11;
      if ( v11 >= 0 )
      {
        if ( (_BYTE)var1 )
        {
          v12 = a3;
          v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v14 + 28))(
                 *(_DWORD *)(*(_DWORD *)v14 + 28),
                 v14,
                 a3);
          WindowsDeleteString(string);
          goto LABEL_10;
        }
      }
    }
    WindowsDeleteString(string);
    string = 0;
    v6 = v16 + 4;
    ++v9;
    v16 += 4;
    if ( v7 < 0 )
      break;
    v3 = a1;
    v8 = v15;
  }
  v12 = a3;
LABEL_10:
  if ( v7 < 0 )
    goto LABEL_14;
  if ( !v5 )
    v7 = -2147483637;
  if ( v7 < 0 )
LABEL_14:
    *v12 = 0;
  return v7;
}
