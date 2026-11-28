/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::InitItems @ 0x103B1939
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_00950a098c2c99a13fe520b2524421a2___ @ 0x103AE8CA (Windows--Internal--COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows--Inte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

HRESULT __fastcall Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::InitItems(
        int a1,
        IUnknown **a2,
        int a3,
        int a4)
{
  HRESULT result; // eax
  IUnknown **v5; // edi
  unsigned int v6; // ebx
  int v7; // ecx
  IAgileReference **v8; // esi
  int v9; // [esp+14h] [ebp+8h]
  int v10; // [esp+18h] [ebp+Ch]

  result = 0;
  v5 = a2;
  v6 = 0;
  v7 = a4 - (_DWORD)a2;
  v9 = a3 - (_DWORD)a2;
  v10 = a4 - (_DWORD)a2;
  do
  {
    if ( v6 >= 2 )
      break;
    if ( *v5 )
    {
      v8 = (IAgileReference **)((char *)v5 + v7);
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)((char *)v5 + v7));
      result = RoGetAgileReference(AGILEREFERENCE_DEFAULT, *(const IID **)((char *)v5 + v9), *v5, v8);
      v7 = v10;
    }
    ++v6;
    ++v5;
  }
  while ( result >= 0 );
  return result;
}
