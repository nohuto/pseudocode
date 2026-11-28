/*
 * XREFs of ?MapHresultToSyncEngineError@SyncEngineError@@YG?AW4Error@1@J@Z @ 0x69BD9368
 * Callers:
 *     ?IsOfflineModeError@SyncEngineError@@YG_NW4StateFlags@1@J@Z @ 0x69BD933D (-IsOfflineModeError@SyncEngineError@@YG_NW4StateFlags@1@J@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SyncEngineError::MapHresultToSyncEngineError(int a1)
{
  int result; // eax

  if ( a1 >= 0 )
    return 0;
  result = 11;
  switch ( a1 )
  {
    case -2147218175:
      result = 1;
      break;
    case -2147218174:
      result = 2;
      break;
    case -2147218173:
      result = 3;
      break;
    case -2147218172:
      result = 4;
      break;
    case -2147218171:
      result = 5;
      break;
    case -2147218170:
      result = 6;
      break;
    case -2147218169:
      result = 7;
      break;
    case -2147218168:
      result = 8;
      break;
    case -2147218167:
      result = 9;
      break;
    case -2147218166:
      result = 10;
      break;
    case -2147218165:
      return result;
    case -2147218164:
      result = 12;
      break;
    default:
      return 0;
  }
  return result;
}
